// skd_ints.h -- the project's spellings of 64-bit integers that are PROVEN never to hold a pointer.
// No CRT header on purpose: <cstdint> adds STL
// linker directives (.drectve) to every object that includes it. Same types as long long / unsigned long long.
#pragma once
typedef long long s64;
typedef unsigned long long u64;
