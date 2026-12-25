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
    SKD_METHOD unsigned* Construct_1408176a0(TESObjectREFR* ref /* src: GUESS (medium) */); // sub_1408176a0
    SKD_METHOD void* LoadGame(BGSLoadGameBuffer* ctx /* src: GUESS (medium) */); // sub_140817b90
    SKD_METHOD void* sub_140822a00(void* src__p);       // sub_140822a00
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */); // sub_140817a30
};
