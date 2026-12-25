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
    unsigned char unk80[0x10];               // 80
    void* unk90;                             // 90
    void* unk98;                             // 98
    uint32_t unkA0;                          // A0
    unsigned char _pad_A4[0x4];
    void* unkA8;                             // A8
    void* unkB0;                             // B0
    uint32_t unkB8;                          // B8
    unsigned char _pad_BC[0x4];
    void* headParts;                         // C0  // src: GUESS (confidence: high) (array whose head part IDs InitItem resolves and ValidateData checks)
};
static_assert(offsetof(TESRace__FaceRelatedData, headParts) == 0xC0, "TESRace__FaceRelatedData layout");
