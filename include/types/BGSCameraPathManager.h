// BGSCameraPathManager -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/BGSCameraPathManager.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSCameraPath;  // classhdr: method type
struct TESIdleForm;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct BGSCameraPathManager {
    SKD_METHOD void CreateDefaultPath();                // sub_140317f10
    SKD_METHOD void Destruct_140317ec0();               // sub_140317ec0
    SKD_METHOD long long AddLoadedPath(BGSCameraPath* item /* src: GUESS (low) */); // sub_140318020
    SKD_METHOD long long InitLoadedPaths();             // sub_140318050
    SKD_METHOD __int64 DestroyRootPathArrayForms();     // sub_1403181f0
    SKD_METHOD TESIdleForm* GetCameraPathToPlay(TESObjectREFR* key /* src: GUESS (low) */, TESObjectREFR* ctx /* src: GUESS (low) */, float* out /* src: GUESS (medium) */); // sub_140318300

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x28];
    void* loadedPaths;                       // 28  // src: GUESS (confidence: high) (array of camera path forms that InitLoadedPaths initialises and compacts)
    uint16_t loadedPathCapacity;             // 30  // src: GUESS (confidence: medium) (set to the number of slots allocated for the compacted array)
    uint16_t loadedPathCount;                // 32  // src: GUESS (confidence: medium) (AddLoadedPath appends at this index, InitLoadedPaths loops up to it)
    uint16_t usedPathCount;                  // 34  // src: GUESS (confidence: medium) (lowered per dropped entry, then used as the compacted array size)
};
static_assert(offsetof(BGSCameraPathManager, usedPathCount) == 0x34, "BGSCameraPathManager layout");
