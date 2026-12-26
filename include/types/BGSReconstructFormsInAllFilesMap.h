// BGSReconstructFormsInAllFilesMap -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/BGSReconstructFormsInAllFilesMap.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSReconstructFormsInAllFilesMap {
    SKD_METHOD void* Construct_140612e40();             // sub_140612e40
    SKD_METHOD unsigned long long ReconstructForms(unsigned char flags /* src: GUESS (low) */); // sub_140612e70
    SKD_METHOD int InitReconstructedForm();             // sub_140612f20

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* form;                              // 00  // src: GUESS (confidence: medium) (the form being initialized, asked whether it is a reference)
    unsigned char _pad_8[0x2];
    char unk0A;                              // 0A
    unsigned char _pad_B[0x9];
    uint32_t unk14;                          // 14
    void* unk18;                             // 18
    unsigned char _pad_20[0x8];
    uint64_t unk28;                          // 28
    unsigned char _pad_30[0x48];
    uint32_t unk78;                          // 78
};
static_assert(offsetof(BGSReconstructFormsInAllFilesMap, unk78) == 0x78, "BGSReconstructFormsInAllFilesMap layout");
