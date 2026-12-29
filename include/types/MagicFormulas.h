// MagicFormulas -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/actors/MagicFormulas.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct ActorValueOwner;  // classhdr: method type
struct MagicFormulas {
    static SKD_METHOD float AdjustMagicSpellCost(ActorValueOwner* self, float x /* src: GUESS (low) */, int n /* src: GUESS (medium) */); // sub_140421dc0
    static SKD_METHOD float GetMagicEffectCost(float scale /* src: GUESS (low) */, int level /* src: GUESS (low) */, int bonus /* src: GUESS (low) */, float ratio /* src: GUESS (low) */, bool useMultiplier /* src: GUESS (low) */, bool ignoreBonus /* src: GUESS (low) */); // sub_140421d10
    static SKD_METHOD float CheckExplosionStrength(int magnitude /* src: GUESS (medium) */, int radius /* src: GUESS (medium) */, float distance /* src: GUESS (medium) */, int mass /* src: GUESS (medium) */); // sub_140421ed0
    static SKD_METHOD float CalcDiseaseTransferChance(int rawChance /* src: GUESS (medium) */); // sub_140422080
    static SKD_METHOD float CalcActiveEffectMagnitude(float value /* src: GUESS (medium) */, float x /* src: GUESS (medium) */, float limit /* src: GUESS (medium) */, float scale /* src: GUESS (medium) */, float exponent /* src: GUESS (medium) */); // sub_1404220e0
    static SKD_METHOD unsigned int GetActorSoulLevel(unsigned int val, bool forceMax); // sub_1404221e0
    static SKD_METHOD unsigned int CalcMaxPlayerRunes(); // sub_140422220
    SKD_METHOD float CalcDualCastingEffectivenessMult(float b); // sub_1404221a0
    SKD_METHOD float CalcDualCastCost(float b);         // sub_1404221c0
};
