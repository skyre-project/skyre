// CombatAIFormulas -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/ai/combat/CombatAIFormulas.cpp, src/game/ai/combat/CombatAIFormulas_p2.cpp, src/game/ai/combat/CombatAIFormulas_p3.cpp, src/game/ai/combat/CombatAIFormulas_p4.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct Actor;  // classhdr: method type
struct BGSAttackData;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct MagicItem;  // classhdr: method type
struct CombatAIFormulas {
    static SKD_METHOD float CalcFallbackDistance(Actor* self); // sub_1408f1e30
    static SKD_METHOD float CalcBashChanceMult(Actor* self, Actor* target /* src: GUESS (medium) */); // sub_1408f2be0
    static SKD_METHOD float CalcAttackChance(Actor* self, Actor* target /* src: GUESS (medium) */, BGSAttackData* attackData /* src: GUESS (medium) */); // sub_1408f2830
    static SKD_METHOD float CalcBashChance(Actor* self, Actor* other /* src: GUESS (low) */); // sub_1408f2b20
    static SKD_METHOD float CalcOffensiveBashChance(Actor* self, Actor* other /* src: GUESS (low) */); // sub_1408f2b80
    static SKD_METHOD float CalcCircleAngle(TESObjectREFR* self, float* rhs /* src: GUESS (low) */); // sub_1408f1ef0
    static SKD_METHOD float CalcCastOffensiveImmediateMagicHoldTime(TESObjectREFR* self, Actor* other /* src: GUESS (low) */); // sub_1408f24f0
    static SKD_METHOD float CalcModifiedOffensiveMult(Actor* apActor /* name src: FO4_PDB */); // sub_1408f1ad0
    static SKD_METHOD float CalcDefensiveMult(Actor* self /* src: GUESS (high) */); // sub_1408f1b50
    static SKD_METHOD float Interpolate(float t /* src: GUESS (medium) */, float a /* src: GUESS (low) */, float b /* src: GUESS (low) */, float c /* src: GUESS (low) */); // sub_1408f1bd0
    static SKD_METHOD void CalcAdvanceRanges(Actor* self, Actor* target /* src: GUESS (low) */, float* outFirst /* src: GUESS (low) */, float* outSecond /* src: GUESS (low) */); // sub_1408f1c90
    static SKD_METHOD float CalcFallbackChance(Actor* owner /* src: GUESS (medium) */); // sub_1408f1e00
    static SKD_METHOD float CalcFallbackWaitTime(Actor* self /* src: GUESS (medium) */); // sub_1408f1e90
    static SKD_METHOD float CalcCircleChance(Actor* self /* src: GUESS (medium) */); // sub_1408f1ec0
    static SKD_METHOD float CalcCircleDistantChance(Actor* self /* src: GUESS (high) */); // sub_1408f2090
    static SKD_METHOD float CalcFlankDistance(Actor* self /* src: GUESS (medium) */); // sub_1408f20c0
    static SKD_METHOD float CalcStalkTime(Actor* self /* src: GUESS (low) */); // sub_1408f20f0
    static SKD_METHOD float CalcBlockThreatChance(Actor* self); // sub_1408f21f0
    static SKD_METHOD float CalcOrbitTime(Actor* apActor /* name src: FO4_PDB */); // sub_1408f22d0
    static SKD_METHOD float CalcGroundAttackTime(Actor* self /* src: GUESS (medium) */); // sub_1408f23e0
    static SKD_METHOD float CalcPerchAttackChance(Actor* self); // sub_1408f2420
    static SKD_METHOD float CalcPerchAttackTime(Actor* self /* src: GUESS (high) */); // sub_1408f2450
    static SKD_METHOD float CalcCastOffensiveConcentrationMagicChance(Actor* self /* src: GUESS (low) */); // sub_1408f25a0
    static SKD_METHOD float CalcCastOffensiveConcentrationMagicCastTime(Actor* apActor /* name src: FO4_PDB */, MagicItem* apMagic /* name src: FO4_PDB */); // sub_1408f25d0
    static SKD_METHOD float CalcCastOffensiveConcentrationMagicWaitTime(Actor* self /* src: GUESS (low) */, MagicItem* item /* src: GUESS (medium) */); // sub_1408f2630
    static SKD_METHOD float CalcRestorePercentage(Actor* self /* src: GUESS (low) */, int castIndex /* src: GUESS (low) */); // sub_1408f26a0
    static SKD_METHOD float CalcMeleeAttackChance(Actor* self /* src: GUESS (medium) */, Actor* target /* src: GUESS (low) */); // sub_1408f2720
    static SKD_METHOD float CalcPathRefLocationUpdateTime(Actor* self /* src: GUESS (low) */, Actor* secondArg /* src: GUESS (low) */); // sub_1408f31f0
    static SKD_METHOD float CalcAvoidThreatChance(Actor* apActor /* name src: FO4_PDB */); // sub_1408f3720
    static SKD_METHOD float CalcStrafeChance(Actor* self /* src: GUESS (medium) */); // sub_1408f3650
};
