/* SPDX-License-Identifier: MIT
 * Force-included into ARM64 fixture builds. Including the standard C++
 * headers first keeps test programs that #define realloc/malloc before
 * including them (gamesave-atomic.cpp) from rewriting libc++ internals. */
#pragma once
#ifdef __cplusplus
#include <bits/stdc++.h>
#endif
