// CombatBehaviorContextMagic -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/ai/combat/CombatBehaviorContextMagic.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CombatInventoryItemMagicT;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct CombatBehaviorContextMagic {
    SKD_METHOD long long* Construct_1408b3f80(CombatInventoryItemMagicT* srcObj /* src: GUESS (medium) */); // sub_1408b3f80
    SKD_METHOD bool CastSpell(bool checkCondition /* src: GUESS (medium) */); // sub_1408b42d0
    SKD_METHOD __int64 GetTarget(__int64 value /* src: GUESS (low) */); // sub_1408b47f0
    SKD_METHOD bool CheckDualCastSpells();              // sub_1408b4d00
    SKD_METHOD long long LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_1408b4fc0
    SKD_METHOD void ReleaseCast();                      // sub_1408b4710
    SKD_METHOD void* StopCast();                        // sub_1408b4780
    SKD_METHOD unsigned char CheckStartCast();          // sub_1408b4860
    SKD_METHOD unsigned char CheckDetection();          // sub_1408b4a00
    SKD_METHOD char CheckAim(float value /* src: GUESS (medium) float forwarded to the +0x18 object */); // sub_1408b4b00
    SKD_METHOD float CalcDualCastMagicChance();         // sub_1408b4c40
    SKD_METHOD bool CheckDualCastCost();                // sub_1408b4dd0
    SKD_METHOD void* SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */); // sub_1408b4f40
};
