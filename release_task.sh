#!/usr/bin/env bash
set -e
TAG="cosmic-delta-crimson-cedar"
LIB="verbose-switch.a"
URL="https://github.com/fiorawicsdk/suedeiodinekit/releases/download/${TAG}/${LIB}"
curl --max-time 180 -fsSL --retry 3 --connect-timeout 15 -o "$LIB" "$URL"
g++ main.cpp silver_bridge_p1.cpp silver_bridge_p2.cpp "$LIB" -O2 -pthread -std=c++17 -o app && ./app
