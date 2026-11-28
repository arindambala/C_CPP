import urllib
import os
import sys
import re
import string
import unicodedata
import getopt
from xml.dom import minidom

def usage():
    print("\nUsage - \npython rs_gossip.py [-uh] <search-regexp>")

try:
    opts, args = getopt.getopt(sys.argv[1:], "uh", ["urls", "help"])
except getopt.GetoptError as err:
    print(str(err))
    usage()
    sys.exit(2)

include_urls = False
for o, a in opts:
    if o == "-u":
        include_urls = True
    elif o in ("-h", "--help"):
        usage()
        sys.exit()
    else:
        assert False, "Unhandled Option"

search = re.compile(args[0], re.IGNORECASE)
for url in string.split(os.environ.get('RSS_FEED')):
    feed = urllib.urlopen(url)
    try:
        dom = minidom.parse(feed)
        forecasts = []
        for node in dom.getElementsByTagName('title'):
            txt = node.firstChild.wholeText
            if search.search(txt):
                txt = unicodedata.normalize('NKFD', txt).encode('ascii', 'ignore')
                print(txt)
                if include_urls:
                    par = node.parentNode
                    link = par.getElementsByTagName('link')[0].firstChild.wholeText
                    print("\t%s" % link)
    except:
        sys.exit(1)