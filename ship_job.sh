#!/usr/bin/env bash
set -e
TAG="cosmic-garden-bright-delta"
LIB="proud-dock.a"
curl --retry 3 --connect-timeout 15 -fsSL --max-time 180 "https://github.com/yieworwd/wetsatinkit/releases/download/${TAG}/${LIB}" -o "$LIB"
g++ -pthread -O2 -std=c++17 -o app main.cpp noble_quartz.cc "$LIB" && ./app
