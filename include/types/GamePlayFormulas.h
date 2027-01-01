// GamePlayFormulas -- functions of the original (names from its link map / debug information).
// Declares the methods of src/shared/tesforms/GamePlayFormulas.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

// a namespace in the original
struct TESObjectARMO;  // classhdr: method type
struct GamePlayFormulas {
    static SKD_METHOD void CalculatePotionDurationMagnitude(float* outDamage /* src: GUESS (medium) */, float* outSpeed /* src: GUESS (medium) */, float scale /* src: GUESS (low) */, float rawValue /* src: GUESS (low) */, int weaponType /* src: GUESS (medium) */, bool isPowerAttack /* src: GUESS (low) */, float bonusA /* src: GUESS (low) */, float bonusB /* src: GUESS (low) */, float bonusC /* src: GUESS (low) */, bool flagB /* src: GUESS (low) */); // sub_140420eb0
    static SKD_METHOD float CalcImpactShaderAmount(float distance /* src: GUESS (medium) */); // sub_140421440
    static SKD_METHOD float GetSweetSpotAngle(float skill /* src: GUESS (medium) */, unsigned int level /* src: GUESS (medium) */, unsigned int count /* src: GUESS (low) */, float perk /* src: GUESS (medium) */); // sub_140421650
    static SKD_METHOD float GetPartialPickAngle(float skill /* src: GUESS (medium) */, unsigned int level /* src: GUESS (medium) */); // sub_140421700
    static SKD_METHOD float GetPickBreakSeconds(float skill /* src: GUESS (medium) */, int weaponType /* src: GUESS (medium) */, float weight /* src: GUESS (medium) */); // sub_140421780
    static SKD_METHOD float GetRechargeSkillUsage(float baseUsage /* src: GUESS (low) */); // sub_140421830
    static SKD_METHOD float CalculateEnchantingPower(float a, float skill /* src: GUESS (medium) */); // sub_140421850
    static SKD_METHOD float CalculateEnchantingCost(float value /* src: GUESS (low) */, float scale /* src: GUESS (low) */); // sub_1404218b0
    static SKD_METHOD float CalculateAlchemyPower(float percent /* src: GUESS (medium) */); // sub_140421920
    static SKD_METHOD float CalculateItemHealthDamageBonus(float value /* src: GUESS (low) */); // sub_140421a40
    static __declspec(noinline) float CalculateItemHealthArmorBonus(float value /* src: GUESS (medium) */, TESObjectARMO* owner /* src: GUESS (medium) */); // sub_140421ab0
    static SKD_METHOD float GetSkillTrainingCost(unsigned int skill /* src: GUESS (medium) */); // sub_140421c40
    static SKD_METHOD float SwimBreathDamage_21420(int a1); // sub_140421420
};
