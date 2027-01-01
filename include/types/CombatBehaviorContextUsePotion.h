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
struct CombatInventoryItemMagicT;
struct CombatBehaviorContextUsePotion {
    unsigned char _pad_0[0x20];
    AlchemyItem* potion;                      // 20  src: FO4_PDB (confidence: medium) CombatBehaviorContextUsePotion::pPotion
    SKD_METHOD long long SaveGame(BGSSaveGameBuffer* arg /* src: GUESS (low) */); // sub_1408d7dc0
    SKD_METHOD AlchemyItem* LoadGame(BGSLoadGameBuffer* form /* src: GUESS (medium) */); // sub_1408d7e00
    SKD_METHOD Struct_1408d0b00* Construct_1408d7c70(CombatInventoryItemMagicT* src /* src: GUESS (medium) */); // sub_1408d7c70
};
static_assert(sizeof(CombatBehaviorContextUsePotion) == 0x28, "CombatBehaviorContextUsePotion layout");  // size: Fallout 4's class, whose members fit everywhere the methods here read
