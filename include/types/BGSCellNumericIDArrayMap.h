// BGSCellNumericIDArrayMap -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/BGSCellNumericIDArrayMap.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSCellNumericIDArrayMap {
    __declspec(noinline) __int64 Clear();                         // sub_1406313e0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0xC];
    int32_t mapCapacity;                     // 0C  // src: GUESS (confidence: medium) (bound of the Clear loop over the table entries)
    int32_t mapFreeCount;                    // 10  // src: GUESS (confidence: medium) (reset to the capacity once every entry is emptied)
    int32_t mapLastFree;                     // 14  // src: GUESS (confidence: medium) (reset to the capacity together with the free count when cleared)
    unsigned char _pad_18[0x10];
    void* mapEntries;                        // 28  // src: GUESS (confidence: medium) (table whose entries Clear walks and releases)
};
static_assert(offsetof(BGSCellNumericIDArrayMap, mapEntries) == 0x28, "BGSCellNumericIDArrayMap layout");
