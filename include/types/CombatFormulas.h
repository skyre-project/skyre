// CombatFormulas -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/ai/combat/CombatFormulas.cpp, src/game/ai/combat/CombatFormulas_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct ActorValueOwner;  // classhdr: method type
struct TESObjectWEAP;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct TESAmmo;  // classhdr: method type
struct BGSAttackData;  // classhdr: method type
struct CombatFormulas {
    static SKD_METHOD float CalcWeaponDamage(ActorValueOwner* self, TESObjectWEAP* b, float x2, float x3, unsigned char f); // sub_14041e980
    static SKD_METHOD float CalcWeaponDamage(ActorValueOwner* self, TESObjectWEAP* stats /* src: GUESS (medium) */, char* other /* src: GUESS (medium) */, float scale /* src: GUESS (low) */, float mult /* src: GUESS (low) */, bool useDefault /* src: GUESS (low) */);           // sub_14041e9b0
    static SKD_METHOD float CalcDamageToWeapon(TESObjectWEAP* self); // sub_14041efc0
    static SKD_METHOD void CalcHandToHandDamage(ActorValueOwner* self, float* outValue /* src: GUESS (medium) */); // sub_14041f060
    static SKD_METHOD float CalcArmorSkillFactor(ActorValueOwner* self, float percent /* src: GUESS (medium) */); // sub_14041f450
    static SKD_METHOD float CalcCombatWeaponDPS(TESObjectREFR* self_14041edd0, TESObjectWEAP* actorState /* src: GUESS (medium) */, TESAmmo* extraForm /* src: GUESS (low) */, char* dataBlock__p /* src: GUESS (medium) */); // sub_14041edd0
    static SKD_METHOD float ChooseMeleeWeapon(float value /* src: GUESS (medium) */, void* unused__p, char useFirst /* src: GUESS (medium) */); // sub_14041e7f0
    static SKD_METHOD float GetDamageSkillMultiplier(void* self /* src: GUESS (medium) */, float fraction /* src: GUESS (medium) */); // sub_14041e900
    static SKD_METHOD void CalcBashDamage(ActorValueOwner* hitRef /* src: GUESS (low) */, float* outScale /* src: GUESS (medium) */); // sub_14041f0a0
    static SKD_METHOD float CalcBashStagger(ActorValueOwner* attacker /* src: GUESS (medium) */, ActorValueOwner* target /* src: GUESS (low) */); // sub_14041f230
    static SKD_METHOD float CalcBlock(float baseAmount /* src: GUESS (medium) */, float blockSkill /* src: GUESS (medium) */, float perkBonus /* src: GUESS (medium) */, bool hasShield /* src: GUESS (low) */, bool isWeaponBlock /* src: GUESS (low) */, bool isPowerAttack /* src: GUESS (medium) */); // sub_14041f4d0
    static SKD_METHOD float CalcAttackActionPointsDrain(char* self, BGSAttackData* rec /* src: GUESS (high) */); // sub_14041f760
    static SKD_METHOD bool CheckKnockdown(char* self /* src: GUESS (high) */, int count /* src: GUESS (medium) */); // sub_14041f890
    static SKD_METHOD float GetKnockbackSpeed(void* a1__p, int damage /* src: GUESS (low) */); // sub_14041f9e0
    static SKD_METHOD float CalcArrowPower(float drawTime /* src: GUESS (medium) */, float speed /* src: GUESS (medium) */); // sub_14041faf0
    static SKD_METHOD float GetArrowPowerSpeedMult(float power /* src: GUESS (medium) */); // sub_14041fb60
    static SKD_METHOD float GetDeathForce(float value /* src: GUESS (medium) */, bool useSecondRange /* src: GUESS (medium) */); // sub_14041fc60
    static SKD_METHOD long long CheckDismemberOrExplode(void* unusedCtx /* src: GUESS (low) */, TESObjectWEAP* owner /* src: GUESS (low) */, int baseChance /* src: GUESS (medium) */, int bonus /* src: GUESS (medium) */, int modifier /* src: GUESS (medium) */, char useDirectThreshold /* src: GUESS (medium) */, char* outSuccess /* src: GUESS (high) */, bool* outFail /* src: GUESS (high) */); // sub_140420060
    static SKD_METHOD float CalcExplosionPower(float value /* src: GUESS (medium) */, float limit /* src: GUESS (medium) */, float distance /* src: GUESS (medium) */); // sub_1404201d0
    static SKD_METHOD int GetScreenSplatterCount(float input /* src: GUESS (low) */); // sub_140420770
    static SKD_METHOD float CalcBashSkillUse(float x, bool first); // sub_14041f410
    static SKD_METHOD float GetArrowWeaponSpeedMult(float x /* src: GUESS (medium) */); // sub_14041fba0
};
