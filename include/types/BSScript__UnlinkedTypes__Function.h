// BSScript__UnlinkedTypes__Function -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// CLASS MODE: virtual slots and the methods of src/engine/bsscript/BSScript__UnlinkedTypes__Function.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSScript__UnlinkedTypes__Function {
    // known in part: the members the code of this repository uses
    unsigned char _pad_0[0x10];
    unsigned char unk10;                // 10
    unsigned char unk11;                // 11
    unsigned char _pad_12[0x2];
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x4];
    unsigned int unk38;                 // 38
    unsigned char _pad_3C[0x4];
    unsigned long long unk40;           // 40
    unsigned long long unk48;           // 48
    unsigned int unk50;                 // 50
    unsigned char _pad_54[0x4];
    unsigned int unk58;                 // 58
    unsigned char _pad_5C[0x4];
    unsigned long long unk60;           // 60
    unsigned long long unk68;           // 68
    unsigned int unk70;                 // 70
    unsigned char _pad_74[0x4];
    unsigned int unk78;                 // 78
    unsigned char _pad_7C[0x4];
    unsigned long long unk80;           // 80
    unsigned long long unk88;           // 88
    unsigned int unk90;                 // 90
    unsigned char _pad_94[0x4];
    unsigned int unk98;                 // 98
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char** GetLocal(unsigned int index /* src: GUESS (medium) */, char** firstDst /* src: GUESS (low) */, char** secondDst /* src: GUESS (low) */); // sub_1414d9630
};
