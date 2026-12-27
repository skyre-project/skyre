// DECAL_CREATION_DATA -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/tesforms/DECAL_CREATION_DATA.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct DECAL_CREATION_DATA {
    // known in part: the members the code of this repository uses
    float unk00;                        // 00
    float unk04;                        // 04
    float unk08;                        // 08
    float unk0C;                        // 0C
    float unk10;                        // 10
    float unk14;                        // 14
    float unk18;                        // 18
    float unk1C;                        // 1C
    float unk20;                        // 20
    unsigned int unk24;                 // 24
    void* unk28;                        // 28
    unsigned long long unk30;           // 30
    char* unk38;                        // 38
    unsigned long long unk40;           // 40
    unsigned int index;                 // 48  src: GUESS (confidence: low) (named from its use)
    float unk4C;                        // 4C
    float unk50;                        // 50
    float unk54;                        // 54
    unsigned long long unk58;           // 58
    unsigned long long unk60;           // 60
    unsigned long long unk68;           // 68
    unsigned long long unk70;           // 70
    unsigned int unk78;                 // 78
    unsigned char _pad_7C[0x4];
    unsigned long long unk80;           // 80
    float unk88;                        // 88
    unsigned char _pad_8C[0x4];
    unsigned long long unk90;           // 90
    float unk98;                        // 98
    float unk9C;                        // 9C
    float unkA0;                        // A0
    float unkA4;                        // A4
    float unkA8;                        // A8
    float unkAC;                        // AC
    unsigned int unkB0;                 // B0
    unsigned char _pad_B4[0x3];
    unsigned char unkB7;                // B7
    unsigned char unkB8;                // B8
    unsigned char unkB9;                // B9
    unsigned char unkBA;                // BA
    unsigned char _pad_BB[0x2];
    unsigned char unkBD[0x2];           // BD  src: SHAPE (its address only)
    unsigned char unkBF;                // BF
    unsigned int unkC0;                 // C0
    SKD_METHOD char* Construct_140201f30();             // sub_140201f30
};
