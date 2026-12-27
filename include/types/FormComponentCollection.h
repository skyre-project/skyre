// FormComponentCollection -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/tesforms/FormComponentCollection.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSPerkRankArray;  // classhdr: method type
struct TESForm;  // classhdr: method type
struct FormComponentCollection {
    // known in part: the members the code of this repository uses
    unsigned char _pad_0[0x50];
    void* unk50;                        // 50
    void* unk58;                        // 58
    void* unk60;                        // 60
    void* unk68;                        // 68
    void* unk70;                        // 70
    void* unk78;                        // 78
    void* unk80;                        // 80
    void* unk88;                        // 88
    void* unk90;                        // 90
    void* unk98;                        // 98
    void* unkA0;                        // A0
    void* unkA8;                        // A8
    void* unkB0;                        // B0
    void* unkB8;                        // B8
    void* unkC0;                        // C0
    unsigned char _pad_C8[0x8];
    void* unkD0;                        // D0
    void* unkD8;                        // D8
    void* unkE0;                        // E0
    void* unkE8;                        // E8
    void* unkF0;                        // F0
    void* unkF8;                        // F8
    void* unk100;                       // 100
    void* unk108;                       // 108
    void* unk110;                       // 110
    void* unk118;                       // 118
    void* unk120;                       // 120
    void* unk128;                       // 128
    SKD_METHOD void* Construct_1401dbb40();             // sub_1401dbb40
    SKD_METHOD BGSPerkRankArray* InitFormComponentArray(TESForm* apForm /* name src: FO4_PDB */); // sub_1401dbb80
    SKD_METHOD void CopyAllComponents(void** src /* src: GUESS (medium) */); // sub_1401dc120
    SKD_METHOD long long InitializeDataAllComponents(); // sub_1401dc0a0
    SKD_METHOD long long ClearDataAllComponents();      // sub_1401dc0e0
};
