#include "psscan.hpp"
#include <initializer_list>

bool isOpen(const char* ip, int port) {
    int sock = socket(AF_INET, SOCK_STREAM, 0);
    if (sock < 0) return false;

    sockaddr_in addr{};
    addr.sin_family = AF_INET;
    addr.sin_port = htons(port);
    if (inet_pton(AF_INET, ip, &addr.sin_addr) != 1) {
        close(sock);
        return false;
    }

    bool open = connect(sock, (sockaddr*)&addr, sizeof(addr)) == 0;
    close(sock);
    return open;
}

int main() {
    const char* ip = "127.0.0.1";   // your own machine

    for (int port : {22, 80, 443, 445, 3389}) {
        printf("Port %d: %s\n", port, isOpen(ip, port) ? "open" : "closed");
    }
}