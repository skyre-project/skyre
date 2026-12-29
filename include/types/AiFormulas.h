// AiFormulas -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/actors/AiFormulas.cpp, src/game/actors/AiFormulas_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct Actor;  // classhdr: method type
struct PlayerCharacter;  // classhdr: method type
struct ActorValueOwner;  // classhdr: method type
struct TESActorBase;  // classhdr: method type
struct TESClass;  // classhdr: method type
struct AiFormulas {
    static SKD_METHOD float RandomHour(float value /* src: GUESS (low) */, float limit /* src: GUESS (low) */); // sub_14041ccf0
    static SKD_METHOD float GetFollowRadiusFudgeForMultipleFollowers(Actor* self, float* refr /* src: GUESS (medium) */); // sub_14041d570
    static SKD_METHOD int ComputePickpocketSuccess(float skillA /* src: GUESS (low) skill/term A */, float skillB /* src: GUESS (low) skill/term B */, unsigned int itemValue /* src: GUESS (low) item value */, float itemWeight /* src: GUESS (low) item weight */, PlayerCharacter* target /* src: GUESS (low) target object */, __int64 calleeArg6 /* src: GUESS (low) passed through to callee */, char applyPenalty /* src: GUESS (low) apply penalty flag */, __int64 calleeArg8 /* src: GUESS (low) passed through to callee */); // sub_14041d860
    static SKD_METHOD float ComputeTimeTillNextWander(int index /* src: GUESS (low) */); // sub_14041d990
    static SKD_METHOD void ComputeRandomSandboxActivityStartAndDuration(int idx /* src: GUESS (high) */, float* out1 /* src: GUESS (medium) */, float* out2 /* src: GUESS (medium) */); // sub_14041da40
    static SKD_METHOD float CalcBleedoutTimer(float health /* src: GUESS (medium) */, float maxHealth /* src: GUESS (medium) */); // sub_14041dcb0
    static SKD_METHOD float ApplySpeechCraftFavorModifier(float baseValue /* src: GUESS (medium) */, float favorPercent /* src: GUESS (medium) */); // sub_14041dce0
    static SKD_METHOD float CalcBleedoutHealth(ActorValueOwner* self, TESActorBase* actorBase /* src: GUESS (medium) */, TESClass* scaleSource__p /* src: GUESS (low) */); // sub_14041dc50
    static SKD_METHOD float GetFollowRadiusStartMoving(float baseRadius /* src: GUESS (high) */); // sub_14041d510
    static SKD_METHOD float GetFollowRadiusWalk(float scale /* src: GUESS (low) */); // sub_14041d550
    static SKD_METHOD float ComputeRandomSandboxSubProcessDuration(float scale /* src: GUESS (low) */, int idx /* src: GUESS (medium) */); // sub_14041dae0
    static SKD_METHOD float AVDeriveRegenRate_1db80(char* subobjectPtr /* src: GUESS (medium) */, int key /* src: GUESS (medium) */); // sub_14041db80
    static SKD_METHOD float GetFollowRadiusMatchSpeed(float delta /* src: GUESS (low) */); // sub_14041d530
    static SKD_METHOD float GetIndexedFloatSetting(int settingIndex /* src: GUESS (high) */); // sub_14041d480
    static SKD_METHOD float GetFollowRadiusStop(float base /* src: GUESS (medium) */); // sub_14041d4d0
};
