// SkyrimScript__EntryTable -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/script/SkyrimScript__EntryTable.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct SkyrimScript__EntryTable {
    __declspec(noinline) __int64 Destruct_1409cae20() noexcept;            // sub_1409cae20

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];                // 08
};
static_assert(offsetof(SkyrimScript__EntryTable, unk08) == 0x8, "SkyrimScript__EntryTable layout");
