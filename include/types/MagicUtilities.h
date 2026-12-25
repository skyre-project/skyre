// MagicUtilities -- functions of the original (names from its link map / debug information).
// Declares the methods of src/game/actors/MagicUtilities.cpp, src/game/actors/MagicUtilities_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct Actor;
// a namespace in the original
struct MagicItem;  // classhdr: method type
struct SpellItem;  // classhdr: method type
struct MagicUtilities {
    static SKD_METHOD void CleanupOrphanedModifiers(Actor* self);         // sub_1405d55d0
    static SKD_METHOD void SendSwitchRaceComplete(Actor* self);           // sub_1405d56c0
    static SKD_METHOD int GetAssociatedResource(MagicItem* apSpell /* name src: FO4_PDB */, int aeSource /* name src: FO4_PDB */); // sub_1405d51c0
    static SKD_METHOD int GetAssociatedResourceReason(MagicItem* obj, int flag); // sub_1405d5250
    static SKD_METHOD char UsesResourceWhileCharging(MagicItem* apSpell /* name src: FO4_PDB */, int aeSource /* name src: FO4_PDB */); // sub_1405d5310
    static SKD_METHOD bool UsesResourceWhileCasting(MagicItem* apSpell /* name src: FO4_PDB */, int aeSource /* name src: FO4_PDB */); // sub_1405d53a0
    static SKD_METHOD char UsesResourceOnRelease(SpellItem* apSpell /* name src: FO4_PDB */, int aeSource /* name src: FO4_PDB */); // sub_1405d5420
    static SKD_METHOD bool CanBeReanimated(Actor* self /* src: GUESS (high) */); // sub_1405d5800
    static SKD_METHOD float GetCooldownTimer(MagicItem* self /* src: GUESS (medium) */); // sub_1405d5ba0
};
