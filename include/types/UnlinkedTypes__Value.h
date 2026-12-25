// UnlinkedTypes__Value -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsscript/UnlinkedTypes__Value.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct UnlinkedTypes__Value {
    SKD_METHOD void* Value(unsigned index /* src: GUESS (medium) */); // sub_1414a2360

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x4];
    uint32_t unk04;                          // 04
};
static_assert(offsetof(UnlinkedTypes__Value, unk04) == 0x4, "UnlinkedTypes__Value layout");
