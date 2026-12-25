// CombatBehaviorContextUsePotion -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/ai/combat/CombatBehaviorContextUsePotion.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSSaveGameBuffer;  // classhdr: method type
struct AlchemyItem;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct Struct_1408d0b00;  // classhdr: method type
struct Struct_1408b3f80;  // classhdr: method type
struct CombatBehaviorContextUsePotion {
    SKD_METHOD long long SaveGame(BGSSaveGameBuffer* arg /* src: GUESS (low) */); // sub_1408d7dc0
    SKD_METHOD AlchemyItem* LoadGame(BGSLoadGameBuffer* form /* src: GUESS (medium) */); // sub_1408d7e00
    SKD_METHOD Struct_1408d0b00* Construct_1408d7c70(Struct_1408b3f80* src /* src: GUESS (medium) */); // sub_1408d7c70
};
