// BSPathManager -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/BSPathManager.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"

struct PathManagerImpl;
struct BSPathingRequest;
struct Struct_1411f30e0;  // classhdr: method type
struct BSPathManager {
    SKD_METHOD bool BuildPath(BSPathingRequest** src /* src: GUESS (medium) */, Struct_1411f30e0* dst /* src: GUESS (medium) */, bool immediate /* src: GUESS (medium) */); // sub_1411f30e0
    __declspec(noinline) void Update(void* pool__p);              // sub_1411f3950
    SKD_METHOD void RequestPause();                     // sub_1411f39b0
    __declspec(noinline) void CancelCurrentPathsAndPause();    // sub_1411f3c60
    SKD_METHOD __int64 Release();                       // sub_1411f3000

    // members: what the code uses; offsets from the original's code, the end of the class is not known
    PathManagerImpl* impl;                   // 00  // src: FO4_PDB (confidence: high) BSPathManager::pImpl (old: unk00)
    unsigned char _pad_8[0x1];                // 08  the timer of the class, empty in this build
    char forceImmediate;                      // 09  // src: FO4_PDB (confidence: high) (BSPathManager::bForceImmediate, the byte behind the timer; LE map: SetForceImmediatePathing(bool)) (old: paused)
    unsigned char _pad_A[0x6];
};
static_assert(offsetof(BSPathManager, forceImmediate) == 0x09, "BSPathManager layout");
