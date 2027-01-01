// BSTerrainEffect__BoneAdjustment -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/engine/bscore/BSTerrainEffect__BoneAdjustment.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"

struct BSTerrainEffect__BoneAdjustment {
    SKD_METHOD char SampleHeight(float offset /* src: GUESS (low) */); // sub_1404b6b40
    SKD_METHOD void SampleOrientation(const clib::NiMatrix3* toEffect /* src: GUESS (medium) */); // sub_1404b6b90

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x28];
    void* bone;                               // 28  // src: FO4_PDB (confidence: medium) (BSTerrainEffect::BoneAdjustment::pBone)
    float height;                             // 30  src: GUESS (medium)
};
static_assert(offsetof(BSTerrainEffect__BoneAdjustment, height) == 0x30, "BSTerrainEffect__BoneAdjustment layout");
