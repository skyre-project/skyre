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
    void* actions;                           // 00  // src: GUESS (confidence: medium) (array of scene actions walked by operator; the caller passes the scene's action array)
    unsigned char _pad_8[0x8];
    uint32_t actionCount;                    // 10  // src: GUESS (confidence: medium) (bound of the walk over the scene action pointers)
};
static_assert(offsetof(CalculateDialogueActionPlayerFOVFunctor, actionCount) == 0x10, "CalculateDialogueActionPlayerFOVFunctor layout");
