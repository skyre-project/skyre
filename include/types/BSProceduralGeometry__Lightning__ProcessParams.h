// BSProceduralGeometry__Lightning__ProcessParams -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/misc/BSProceduralGeometry__Lightning__ProcessParams.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct NiStream;  // classhdr: method type
struct BSProceduralGeometry__Lightning__ProcessParams {
    SKD_METHOD int SaveBinary(NiStream* stream /* src: GUESS (medium) */); // sub_141005910
    SKD_METHOD int LoadBinary(NiStream* ctx /* src: GUESS (medium) */); // sub_141005ac0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x4];
    unsigned char lengthVar[0x4];            // 04  // src: GUESS (confidence: medium) (random factor times this is added to the branch length in Process)
    unsigned char width[0x4];                // 08  // src: GUESS (confidence: medium) (half of this, scaled per generation, sets the branch quad half width)
    unsigned char childWidthMultiplier[0x4]; // 0C  // src: GUESS (confidence: medium) (raised to the branch generation to scale the width)
    unsigned char arcOffset[0x8];            // 10  // src: GUESS (confidence: medium) (amplitude of the sideways displacement, halved per generation)
    unsigned char fadeMainBolt[0x1];         // 18  // src: GUESS (confidence: medium) (saved flag that makes Process fade the main bolt)
    unsigned char fadeChildBolts[0x1];       // 19  // src: GUESS (confidence: medium) (saved flag that makes Process fade the branches)
    unsigned char animateArcOffset[0x8];     // 1A  // src: GUESS (confidence: medium) (saved flag that selects the collapsing path animation in Process)
};
static_assert(offsetof(BSProceduralGeometry__Lightning__ProcessParams, animateArcOffset) == 0x1A, "BSProceduralGeometry__Lightning__ProcessParams layout");
