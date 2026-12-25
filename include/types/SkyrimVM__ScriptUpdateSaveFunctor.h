// SkyrimVM__ScriptUpdateSaveFunctor -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/SkyrimVM__ScriptUpdateSaveFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct SkyrimVM__ScriptUpdateSaveFunctor {
    SKD_METHOD int sub_1409e7290(void* entryRef__p);    // sub_1409e7290

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    bool unk00;                              // 00
    unsigned char _pad_1[0x7];
    void* unk08;                             // 08
    int32_t unk10;                           // 10
    uint32_t unk14;                          // 14
    void* unk18;                             // 18
    void* unk20;                             // 20
};
static_assert(offsetof(SkyrimVM__ScriptUpdateSaveFunctor, unk20) == 0x20, "SkyrimVM__ScriptUpdateSaveFunctor layout");
