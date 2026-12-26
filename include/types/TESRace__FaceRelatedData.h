// TESRace__FaceRelatedData -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/TESRace__FaceRelatedData.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESRace;  // classhdr: method type
struct TESRace__FaceRelatedData {
    SKD_METHOD void Destruct_1403e97e0();               // sub_1403e97e0
    SKD_METHOD void InitItem(TESRace* form, int isFemale); // sub_1403e9a90
    SKD_METHOD void ValidateData(void* /*unused*/, int mode /* src: GUESS (low) */); // sub_1403ea280

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x80];
    unsigned char presetBitCounts[0x10];     // 80  // src: GUESS (confidence: medium) (InitItem writes the number of set bits of each of four bit groups here)
    void* tintAssets;                        // 90  // src: GUESS (confidence: medium) (entries with a default color, color list and alphas that InitItem resolves)
    void* faceTextureSets;                   // 98  // src: GUESS (confidence: medium) (InitItem resolves each entry as a texture set and drops the unresolved ones)
    uint32_t defaultFaceTextureSet;          // A0  // src: GUESS (confidence: medium) (single form id resolved with the same type as the texture set list)
    unsigned char _pad_A4[0x4];
    void* presetNPCs;                        // A8  // src: GUESS (confidence: high) (array of NPC forms that InitItem resolves and flags as presets)
    void* hairColors;                        // B0  // src: GUESS (confidence: medium) (array of color forms that InitItem resolves and prunes)
    uint32_t defaultHairColor;               // B8  // src: GUESS (confidence: medium) (single form id resolved with the same type as the hair color list)
    unsigned char _pad_BC[0x4];
    void* headParts;                         // C0  // src: GUESS (confidence: high) (array whose head part IDs InitItem resolves and ValidateData checks)
};
static_assert(offsetof(TESRace__FaceRelatedData, headParts) == 0xC0, "TESRace__FaceRelatedData layout");
