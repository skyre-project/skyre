// BGSWaterCollisionManager -- functions of the original (names from its link map / debug information).
// Declares the methods of src/shared/tesforms/BGSWaterCollisionManager/BGSWaterCollisionManager.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct bhkRigidBody;
// a namespace in the original
struct TESObjectREFR;  // classhdr: method type
struct Struct_140fcca40;  // classhdr: method type
struct BGSWaterCollisionManager {
    static SKD_METHOD void PlaySplashEffects(bhkRigidBody* self, float threshold /* src: GUESS (low) */); // sub_140524c10
    static SKD_METHOD void SetAllEnabled(char enable /* src: GUESS (medium) */); // sub_1405267c0
    static SKD_METHOD bool FindByBodyId(void* self__p, uint64_t key /* src: GUESS (medium) */); // sub_140527270
    static SKD_METHOD void PlaySplashEffects_1405249c0(float splashSize /* src: GUESS (medium) */, float* position /* src: GUESS (high) */); // sub_1405249c0
    static SKD_METHOD void ApplyCurrent(float deltaTime /* src: GUESS (low) */, TESObjectREFR* refr /* src: GUESS (medium) */, void* handleData__p, Struct_140fcca40* queryCtx /* src: GUESS (low) */); // sub_140526fb0
    static SKD_METHOD long long Update(float deltaTime /* src: GUESS (low) */); // sub_1405250f0
};
