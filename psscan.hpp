#pragma once

#include <cstdio>
#include <cstdlib>
#include <unistd.h>
#include <sys/socket.h>
#include <netinet/in.h>
#include <arpa/inet.h>

#include <thread>
#include <mutex>
#include <vector>
#include <algorithm>

using std::thread;
using std::mutex;
using std::lock_guard;
using std::vector;

bool isOpen(const char* ip, int port);