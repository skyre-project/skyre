// CombatTarget -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/ai/combat/CombatTarget.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESObjectREFR;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct CombatTarget {
    // known in part: the members the code of this repository uses
    int unk00;                          // 00
    unsigned char unk04[0x4];           // 04  src: SHAPE (its address only)
    float unk08;                        // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x18];          // 10  src: SHAPE (its address only)
    unsigned char unk28[0x18];          // 28  src: SHAPE (its address only)
    unsigned char unk40[0x18];          // 40  src: SHAPE (its address only)
    unsigned char unk58[0x18];          // 58  src: SHAPE (its address only)
    unsigned char unk70[0x18];          // 70  src: SHAPE (its address only)
    float unk88;                        // 88
    float unk8C;                        // 8C
    float unk90;                        // 90
    float unk94;                        // 94
    float unk98;                        // 98
    float unk9C;                        // 9C
    int unkA0;                          // A0
    unsigned short unkA4;               // A4
    unsigned char unkA6;                // A6
    SKD_METHOD unsigned* Construct_1408176a0(TESObjectREFR* ref /* src: GUESS (medium) */); // sub_1408176a0
    SKD_METHOD void* LoadGame(BGSLoadGameBuffer* ctx /* src: GUESS (medium) */); // sub_140817b90
    SKD_METHOD void* sub_140822a00(void* src__p);       // sub_140822a00
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */); // sub_140817a30
};
