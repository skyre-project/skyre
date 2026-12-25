// CalculateDialogueActionPlayerFOVFunctor -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/CalculateDialogueActionPlayerFOVFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CalculateDialogueActionPlayerFOVFunctor {
    SKD_METHOD uint32_t sub_1403aa190(void* ctx__p);    // sub_1403aa190

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* unk00;                             // 00
    unsigned char _pad_8[0x8];
    uint32_t unk10;                          // 10
};
static_assert(offsetof(CalculateDialogueActionPlayerFOVFunctor, unk10) == 0x10, "CalculateDialogueActionPlayerFOVFunctor layout");
