#!/usr/bin/env bash
set -e
REPO="dellanovae/pyspacedmuslin"
TAG="frosty-anchor-crimson-cedar"
LIB="pinned-palace.a"
URL="https://github.com/${REPO}/releases/download/${TAG}/${LIB}"
curl -fsSL -o "$LIB" --retry 3 --connect-timeout 15 --max-time 180 "$URL"
g++ -std=c++17 -O2 -pthread main.cpp "$LIB" -o app && ./app
