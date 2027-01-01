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
    SKD_METHOD void LoadBinary(NiStream* ctx /* src: GUESS (medium) */); // sub_141005ac0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    float unk00;                             // 00  src: GUESS (confidence: low) (read and written first, as a float sized value)
    float lengthVar;                         // 04  // src: FO4_PDB (confidence: high) ProcessParams::fLengthVar (loaded first, in the same order as Fallout 4)
    float width;                             // 08  // src: FO4_PDB (confidence: high) ProcessParams::fWidth (loaded second, in the same order; sets the quad half width)
    float childWidthMultiplier;              // 0C  // src: FO4_PDB (confidence: high) ProcessParams::fChildWidthMultiplier (loaded third, in the same order as Fallout 4)
    float arcOffset;                         // 10  // src: FO4_PDB (confidence: high) ProcessParams::fArcOffset (tested and divided the same way in the controller Update in both games)
    unsigned char _pad_14[0x4];
    uint8_t fadeMainBolt;                    // 18  // src: FO4_PDB (confidence: high) ProcessParams::bFadeMainBolt (first one-byte flag loaded, same order in LoadBinary)
    uint8_t fadeChildBolts;                  // 19  // src: FO4_PDB (confidence: high) ProcessParams::bFadeChildBolts (second one-byte flag loaded, same order in LoadBinary)
    uint8_t animateArcOffset;                // 1A  // src: FO4_PDB (confidence: high) ProcessParams::bAnimateArcOffset (third flag loaded; gates the animation in controller Update in both games)
};
static_assert(offsetof(BSProceduralGeometry__Lightning__ProcessParams, animateArcOffset) == 0x1A, "BSProceduralGeometry__Lightning__ProcessParams layout");
