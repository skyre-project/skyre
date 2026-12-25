// DisguiseEffect__InitiatePlayerDetectionFunctor -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/magic/DisguiseEffect__InitiatePlayerDetectionFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct DisguiseEffect__InitiatePlayerDetectionFunctor {
    SKD_METHOD char sub_1405c62e0(unsigned* handle /* src: GUESS (medium) */); // sub_1405c62e0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* listener;                          // 00  // src: FO4_PDB (confidence: medium) (DisguiseEffect::InitiatePlayerDetectionFunctor::pListener)
};
static_assert(offsetof(DisguiseEffect__InitiatePlayerDetectionFunctor, listener) == 0x0, "DisguiseEffect__InitiatePlayerDetectionFunctor layout");
