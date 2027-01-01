// BSProceduralGeometry__Lightning__ProcessParams -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/misc/BSProceduralGeometry__Lightning__ProcessParams.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct NiStream;  // classhdr: method type
struct BSProceduralGeometry__Lightning__ProcessParams {
    SKD_METHOD void SaveBinary(NiStream* stream /* src: GUESS (medium) */); // sub_141005910
    SKD_METHOD int LoadBinary(NiStream* ctx /* src: GUESS (medium) */); // sub_141005ac0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x4];
    unsigned char lengthVar[0x4];            // 04  // src: FO4_PDB (confidence: high) ProcessParams::fLengthVar (loaded first, in the same order as Fallout 4)
    unsigned char width[0x4];                // 08  // src: FO4_PDB (confidence: high) ProcessParams::fWidth (loaded second, in the same order; sets the quad half width)
    unsigned char childWidthMultiplier[0x4]; // 0C  // src: FO4_PDB (confidence: high) ProcessParams::fChildWidthMultiplier (loaded third, in the same order as Fallout 4)
    unsigned char arcOffset[0x8];            // 10  // src: FO4_PDB (confidence: high) ProcessParams::fArcOffset (tested and divided the same way in the controller Update in both games)
    unsigned char fadeMainBolt[0x1];         // 18  // src: FO4_PDB (confidence: high) ProcessParams::bFadeMainBolt (first one-byte flag loaded, same order in LoadBinary)
    unsigned char fadeChildBolts[0x1];       // 19  // src: FO4_PDB (confidence: high) ProcessParams::bFadeChildBolts (second one-byte flag loaded, same order in LoadBinary)
    unsigned char animateArcOffset[0x8];     // 1A  // src: FO4_PDB (confidence: high) ProcessParams::bAnimateArcOffset (third flag loaded; gates the animation in controller Update in both games)
};
static_assert(offsetof(BSProceduralGeometry__Lightning__ProcessParams, animateArcOffset) == 0x1A, "BSProceduralGeometry__Lightning__ProcessParams layout");
