// BGSCellNumericIDArrayMap -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/BGSCellNumericIDArrayMap.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BGSCellNumericIDArrayMap {
    __declspec(noinline) __int64 Clear();                         // sub_1406313e0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    clib::BSTScatterTable map;               // 00  // src: GUESS (confidence: medium) (table whose entries Clear walks and releases)
};
static_assert(offsetof(BGSCellNumericIDArrayMap, map.entries) == 0x28, "BGSCellNumericIDArrayMap layout");
