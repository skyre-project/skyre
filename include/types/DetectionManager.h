// DetectionManager -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/DetectionManager.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSLight;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct DetectionManager {
    SKD_METHOD void Clear();                            // sub_1407c5a60
    SKD_METHOD bool CheckLightVisibility(BSLight* bsLight /* src: GUESS (medium) */, TESObjectREFR* refActor /* src: GUESS (medium) */, float* point /* src: GUESS (medium) */); // sub_1407c5b90
    SKD_METHOD void* Construct_1407c5e00();             // sub_1407c5e00

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* detectionQueue;                    // 00  // src: FO4_PDB (confidence: high) DetectionManager::DetectionQueue (first array released and emptied by Clear in both games)
    unsigned char _pad_8[0x8];
    uint32_t unk10;                          // 10
    unsigned char _pad_14[0xC];
    void* updatedDetectionStates;            // 20  // src: FO4_PDB (confidence: high) DetectionManager::UpdatedDetectionStates (second array released by Clear in both games, same offset in the run of three)
    unsigned char _pad_28[0x8];
    uint32_t unk30;                          // 30
    unsigned char _pad_34[0x4];
    void* detectionStateCache;               // 38  // src: FO4_PDB (confidence: high) DetectionManager::DetectionStateCache (third array released by Clear in both games)
    unsigned char _pad_40[0x8];
    uint32_t unk48;                          // 48
};
static_assert(offsetof(DetectionManager, unk48) == 0x48, "DetectionManager layout");
