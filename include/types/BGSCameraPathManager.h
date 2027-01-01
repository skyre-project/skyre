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
    __declspec(noinline) void Destruct_140317ec0();               // sub_140317ec0
    SKD_METHOD long long AddLoadedPath(BGSCameraPath* item /* src: GUESS (low) */); // sub_140318020
    SKD_METHOD long long InitLoadedPaths();             // sub_140318050
    SKD_METHOD __int64 DestroyRootPathArrayForms();     // sub_1403181f0
    SKD_METHOD TESIdleForm* GetCameraPathToPlay(TESObjectREFR* key /* src: GUESS (low) */, TESObjectREFR* ctx /* src: GUESS (low) */, float* out /* src: GUESS (medium) */); // sub_140318300

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x28];
    void* loadedPathArrayBase;               // 28  // src: FO4_PDB (confidence: high) BGSCameraPathManager::LoadedPathArray.m_pBase (entry buffer walked and compacted in InitLoadedPaths)
    uint16_t loadedPathArrayMaxSize;         // 30  // src: FO4_PDB (confidence: high) BGSCameraPathManager::LoadedPathArray.m_usMaxSize (set to the allocated slot count when the array is rebuilt)
    uint16_t loadedPathArraySize;            // 32  // src: FO4_PDB (confidence: high) BGSCameraPathManager::LoadedPathArray.m_usSize (loop bound and append index in the same two functions)
    uint16_t loadedPathArrayESize;           // 34  // src: FO4_PDB (confidence: high) BGSCameraPathManager::LoadedPathArray.m_usESize (lowered for each dropped entry in InitLoadedPaths)
};
static_assert(offsetof(BGSCameraPathManager, loadedPathArrayESize) == 0x34, "BGSCameraPathManager layout");
