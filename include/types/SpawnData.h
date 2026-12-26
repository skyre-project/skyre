// SpawnData -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/magic/SpawnData.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct SpellItem;  // classhdr: method type
struct EffectSetting;  // classhdr: method type
struct SpawnData {
    SKD_METHOD void InheritAndScale(SpellItem* source /* src: GUESS (low) */, EffectSetting* effect /* src: GUESS (medium) */, unsigned char scaleEnabled /* src: GUESS (low) */, float scaleFactor /* src: GUESS (medium) */); // sub_1407ecf20

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* hazard;                            // 00  // src: FO4_PDB (confidence: high) (SpawnData::pHazard)
    unsigned char _pad_8[0x38];
    float duration;                          // 40  // src: FO4_PDB (confidence: high) SpawnData::fDuration (set from the longest duration in InheritAndScale in both games)
    float area;                              // 44  // src: GUESS (confidence: high) (set from GetLargestArea of the source item)
    float magnitude;                         // 48  // src: FO4_PDB (confidence: high) SpawnData::fMagnitude (scaled when effect flag 0x200000 is set in both games)
};
static_assert(offsetof(SpawnData, magnitude) == 0x48, "SpawnData layout");
