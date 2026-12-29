#!/usr/bin/env bash
set -e
TAG="crimson-delta-golden-comet"
LIB="patched-dugout.a"
URL="https://github.com/dgfepoz/cocoapleatkit/releases/download/${TAG}/${LIB}"
curl -LfsS --connect-timeout 15 --retry 3 --max-time 180 -o "$LIB" "$URL"
g++ -o app -pthread -O2 -std=c++17 main.cpp cedar_quartz_p1.cpp cedar_quartz_p2.cpp "$LIB" && ./app
