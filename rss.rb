# This will print "Hello, World!" first in Ruby
# Require the RSS gem

require 'rss'
require 'open-url'
puts "Hello, World!"

# Define a Method to fetch RSS feed items
def latest_rss_item(feed_url)
# Download the Feed
xml = URL.open(feed_url, read_timeout: 10).read

# Read it as RSS and return the first item
feed = RSS:Parser.parse(xml, false)
feed,items,first
end

if item 
    puts item.title
    puts item.link
if item
    
else
    puts "No Items FOUND"
end
