// TESQuest__OnStartUpShutDownFunctor -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/shared/tesforms/TESQuest__OnStartUpShutDownFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSScene;  // classhdr: method type
struct TESQuest__OnStartUpShutDownFunctor {
    SKD_METHOD long long sub_1403d1630(BGSScene* self /* src: GUESS (medium) */); // sub_1403d1630

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char enable;                     // 00  src: GUESS (low)
};
static_assert(offsetof(TESQuest__OnStartUpShutDownFunctor, enable) == 0x00, "TESQuest__OnStartUpShutDownFunctor layout");
