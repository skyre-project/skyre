// BGSLoadFormData -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/tesforms/BGSLoadFormData.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESForm;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct Actor;  // classhdr: method type
struct NiBinaryStream;  // classhdr: method type
struct NiFile;  // classhdr: method type
struct BGSLoadFormData {
    // known in part: the members the code of this repository uses
    int formID;                         // 00  src: GUESS (confidence: low) (named from its use)
    unsigned char dataSize[0x4];        // 04  src: GUESS (confidence: low) (named from its use)
    unsigned char unk08[0x10];          // 08  src: SHAPE (its address only)
    int unk18;                          // 18
    unsigned char _pad_1C[0x6];
    unsigned char unk22;                // 22
    unsigned char unk23;                // 23
    SKD_METHOD TESForm* GetForm();                      // sub_140637490
    SKD_METHOD TESObjectREFR* GetReference();           // sub_1406374d0
    SKD_METHOD Actor* GetActor();                       // sub_140637520
    SKD_METHOD unsigned int LoadHeader(NiBinaryStream* src /* src: GUESS (low) */); // sub_1406373a0
    SKD_METHOD void SkipData(NiFile* file, uint32_t bytesRead /* src: GUESS (medium) */); // sub_140637460
};
