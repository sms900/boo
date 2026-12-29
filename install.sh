#!/bin/sh

set -e
cc -O2 -Wall -Wextra boo.c -o boo || { echo "your compile failed :3." >&2; exit 1; }
sudo install -m 755 boo /usr/local/bin/boo || { echo "your install failed :3" >&2; exit 1; }
echo  "it worked, now your pc is haunted"
