#!/usr/bin/env bash
set -e
REPO="greerworks/pyvividcurtain"
LIB="royal-tome.a"
URL="https://github.com/${REPO}/releases/download/frosty-forest-hidden-canyon/${LIB}"
curl -LfsS --connect-timeout 15 --retry 3 --max-time 180 -o "$LIB" "$URL"
g++ main.cpp vivid_harbor_p1.cpp vivid_harbor_p2.cpp "$LIB" -O2 -pthread -std=c++17 -o app && ./app
