// ConditionCheckParams -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/tesforms/ConditionCheckParams.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESPackage;  // classhdr: method type
struct Struct_1403ba390;  // classhdr: method type
struct Actor;  // classhdr: method type
struct ConditionCheckParams {
    // known in part: the members the code of this repository uses
    unsigned char _pad_0[0x40];
    void* unk40;                        // 40
    unsigned long long unk48;           // 48
    unsigned int unk50;                 // 50
    unsigned char _pad_54[0x4];
    char* unk58;                        // 58
    unsigned int unk60;                 // 60
    unsigned char unk64;                // 64
    unsigned char _pad_65[0x3];
    void* unk68;                        // 68
    unsigned char _pad_70[0x8];
    unsigned int unk78;                 // 78
    unsigned char _pad_7C[0x4];
    char* unk80;                        // 80
    unsigned char _pad_88[0x8];
    unsigned int unk90;                 // 90
    unsigned char _pad_94[0x4];
    char* unk98;                        // 98
    unsigned char unkA0;                // A0
    unsigned char unkA1[0x2];           // A1  src: SHAPE (its address only)
    unsigned char unkA3;                // A3
    SKD_METHOD void InitFromForm(TESPackage* apScopeForm /* name src: FO4_PDB */); // sub_1404a6710
    SKD_METHOD Struct_1403ba390* Construct_1404a6660(Actor* first /* src: GUESS (low) */, Actor* second /* src: GUESS (low) */, TESPackage* package /* src: GUESS (medium) */); // sub_1404a6660
    SKD_METHOD char* Construct_1404a6630();             // sub_1404a6630
};
