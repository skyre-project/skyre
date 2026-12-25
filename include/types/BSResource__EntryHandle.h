// BSResource__EntryHandle -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsresource/BSResource__EntryHandle.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSResource__EntryHandle {
    SKD_METHOD void* EntryHandle();                     // sub_140ec9cb0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint64_t unk00;                          // 00
    uint64_t unk08;                          // 08
};
static_assert(offsetof(BSResource__EntryHandle, unk08) == 0x8, "BSResource__EntryHandle layout");
