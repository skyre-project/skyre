// AnimationSystemUtils__GetMotionStateFunctor -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/actors/AnimationSystemUtils__GetMotionStateFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct AnimationSystemUtils__GetMotionStateFunctor {
    SKD_METHOD void sub_140549320(void* aspGraph__p);   // sub_140549320

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* unk00;                             // 00
    char successful;                         // 08  // src: FO4_PDB (confidence: high) GetMotionStateFunctor::bSuccessful (receives the graph state lookup result in the call operator)
};
static_assert(offsetof(AnimationSystemUtils__GetMotionStateFunctor, successful) == 0x8, "AnimationSystemUtils__GetMotionStateFunctor layout");
