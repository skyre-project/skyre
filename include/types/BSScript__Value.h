// BSScript__Value -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsscript/BSScript__Value.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSScript__Value {
    SKD_METHOD char* Value(void* src__p);               // sub_1414c9aa0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    int64_t type;                            // 00  // src: GUESS (confidence: medium) (set to the object type info of the source, or 1 when it has none)
    int64_t unk08;                           // 08
};
static_assert(offsetof(BSScript__Value, unk08) == 0x8, "BSScript__Value layout");
