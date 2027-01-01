// CRC32Calculator -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/game/misc/CRC32Calculator.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CRC32Calculator {
    SKD_METHOD unsigned long long SizeOf32(int* key /* src: GUESS (medium) */, void* value__p); // sub_14017ae00

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x4];
    unsigned int capacity;                    // 04  src: GUESS (medium)
    int freeCount;                            // 08  src: GUESS (medium)
    unsigned int probeIndex;                  // 0C  src: GUESS (medium)
    void* sentinelRef;                        // 10  src: GUESS (low)
    unsigned char _pad_18[0x1000];
    long long table;                          // 1018  src: GUESS (low)
};
static_assert(offsetof(CRC32Calculator, table) == 0x1018, "CRC32Calculator layout");
