// FootIKUtils__FootIKUtilFunctor -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsanimation/FootIKUtils__FootIKUtilFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BShkbAnimationGraph;  // classhdr: method type
struct FootIKUtils__FootIKUtilFunctor {
    SKD_METHOD __int64 sub_1407dda40(BShkbAnimationGraph* graph /* src: GUESS (medium) */); // sub_1407dda40

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x4];
    uint8_t errorTranslationY;               // 04  // src: GUESS (confidence: medium) (second component of the foot IK driver's error translation)
    unsigned char _pad_5[0x3];
    uint8_t unk08;                           // 08
    unsigned char _pad_9[0x7];
    uint8_t unk10;                           // 10
    unsigned char _pad_11[0xF];
    uint8_t translError;                     // 20  // src: FO4_PDB (confidence: high) (FootIKUtils::FootIKUtilFunctor::bTranslError)
    uint8_t hasAlignRotation;                // 21  // src: GUESS (confidence: medium) (result of looking up the graph's align with ground rotation variable)
    uint8_t hitSomething;                    // 22  // src: GUESS (confidence: high) (set from the foot IK driver's getHitSomething result)
    uint8_t disableWhenMoving;               // 23  // src: GUESS (confidence: high) (when set and the sampled speed is not zero, foot IK is disabled)
    uint8_t unk24;                           // 24
};
static_assert(offsetof(FootIKUtils__FootIKUtilFunctor, unk24) == 0x24, "FootIKUtils__FootIKUtilFunctor layout");
