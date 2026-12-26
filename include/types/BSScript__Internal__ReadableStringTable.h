// BSScript__Internal__ReadableStringTable -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsscript/BSScript__Internal__ReadableStringTable.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"

struct BSScript__Internal__ReadableStringTable {
    SKD_METHOD unsigned long long* GetEntryArray();                    // sub_1414aaed0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    void* entryArray;                        // 08  // src: GUESS (confidence: high) (GetEntryArray builds it on first use and returns it)
};
static_assert(offsetof(BSScript__Internal__ReadableStringTable, entryArray) == 0x8, "BSScript__Internal__ReadableStringTable layout");
