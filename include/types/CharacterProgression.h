// CharacterProgression -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/actors/CharacterProgression.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"

struct TESForm;  // classhdr: method type
struct CharacterProgression {
    SKD_METHOD __int64 GetLevelInfo(unsigned int* outValue /* src: GUESS (medium) */, float* outFloat /* src: GUESS (medium) */); // sub_14078dc60
    SKD_METHOD void UseSkill(unsigned int skillId /* src: GUESS (high) */, float xpGain /* src: GUESS (medium) */, TESForm* xpSource /* src: GUESS (low) */, int xpSourceId /* src: GUESS (low) */, bool applyMult /* src: GUESS (medium) */, bool suppressNotify /* src: GUESS (medium) */); // sub_14078dcb0
    SKD_METHOD void BeginLevelUp(long long unused /* src: GUESS (low) */); // sub_14078e270
    SKD_METHOD long long InitializeData();              // sub_14078e940
};
