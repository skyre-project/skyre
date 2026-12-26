// TransitionState -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/TransitionState.cpp;
// keep it in step with the class file.
// REAL BASES: TESCameraState at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESCameraState=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESCameraState.h"

struct TESCamera;
struct TransitionState;

struct TransitionState_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TransitionState* self, unsigned int flags);
    /* 001 */ void (*Begin)(TransitionState* self);
    /* 002 */ void (*End)(TransitionState* self);
    /* 003 */ void (*Update)(TransitionState* self, void* nextState);
    /* 004 */ void (*GetRotation)(TransitionState* self, void* rotation);
    /* 005 */ void (*GetTranslation)(TransitionState* self, void* translation);
    /* 006 */ void (*SaveGame)(TransitionState* self, void* buf);
    /* 007 */ void (*LoadGame)(TransitionState* self, void* buf);
    /* 008 */ void (*Revert)(TransitionState* self, void* buf);
};
static_assert(sizeof(TransitionState_vtbl) == 0x48, "TransitionState vtable");

struct TransitionState : public TESCameraState {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TransitionState();                  // slot 000
    virtual void Begin() override;                      // slot 001  retail: sub_140559570
    virtual void Update(void* nextState) override;      // slot 003  retail: sub_1405591d0
    virtual void GetTranslation(void* translation) override; // slot 005  retail: sub_1409973f0

    // flat union member was: const TransitionState_vtbl* vtbl;             // classhdr: vtable access

    float startRotation;                      // 20  // src: GUESS (confidence: high) (quaternion taken from the camera root in Begin, slerped from in Update)
    float unk24;                              // 24
    float unk28;                              // 28
    float unk2C;                              // 2C
    float targetRotation;                     // 30  // src: GUESS (confidence: high) (quaternion slerped to from startRotation, copied out when done)
    float targetRotationX;                    // 34  // src: GUESS (confidence: medium) (second component of the target quaternion in the dot with start)
    float unk38;                              // 38
    float unk3C;                              // 3C
    float startPositionX;                     // 40  // src: GUESS (confidence: high) (camera position at Begin, interpolated towards the target position)
    float startPositionY;                     // 44  // src: GUESS (confidence: high) (camera position at Begin, interpolated towards the target position)
    float startPositionZ;                     // 48  // src: GUESS (confidence: high) (camera position at Begin, interpolated towards the target position)
    float targetPositionX;                    // 4C  // src: GUESS (confidence: high) (camera moves from startPositionX toward this value)
    float targetPositionY;                    // 50  // src: GUESS (confidence: high) (camera moves from startPositionY toward this value)
    float targetPositionZ;                    // 54  // src: GUESS (confidence: high) (camera moves from startPositionZ toward this value)
    uint32_t startTime;                       // 58  std::uint32_t  // src: GUESS (confidence: high) (app timer at Begin; Update subtracts it to get the elapsed time)
    float duration;                           // 5C  // src: GUESS (confidence: high) (elapsed app time is divided by it to get the factor)
    float currentPositionX;                   // 60  // src: GUESS (confidence: medium) (stores the interpolated camera X written this update)
    float currentPositionY;                   // 64  // src: GUESS (confidence: medium) (stores the interpolated camera Y written this update)
    float currentPositionZ;                   // 68  // src: GUESS (confidence: medium) (stores the interpolated camera Z written this update)
    float transitionFactor;                   // 6C  // src: GUESS (confidence: high) (elapsed over duration clamped to 0..1, used for slerp and move)
    void* targetState;                        // 70  // src: GUESS (confidence: medium) (refcounted state handed to the caller once the transition factor reaches 1)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD int UpdateTargetFromCameraRef();         // sub_140559570
    SKD_METHOD TransitionState* DeletingDtor(char flags /* src: GUESS (medium) */);       // sub_140997390
    static SKD_METHOD void CorrectQuaternion(void* quat__p, float* other /* src: GUESS (medium) */); // sub_140559170
    SKD_METHOD __int64 SetTarget(long long* newRef /* src: GUESS (medium) */, float value /* src: GUESS (low) */); // sub_1405590f0
    SKD_METHOD void Update_1405591d0(void* outRef__p);  // sub_1405591d0
};

static_assert(sizeof(TransitionState) == 0x78, "TransitionState layout");
static_assert(offsetof(TransitionState, _refCount) == 0x08, "TransitionState layout");
static_assert(offsetof(TransitionState, pad0C) == 0x0C, "TransitionState layout");
static_assert(offsetof(TransitionState, camera) == 0x10, "TransitionState layout");
static_assert(offsetof(TransitionState, id) == 0x18, "TransitionState layout");
static_assert(offsetof(TransitionState, pad1C) == 0x1C, "TransitionState layout");
static_assert(offsetof(TransitionState, startRotation) == 0x20, "TransitionState layout");
static_assert(offsetof(TransitionState, unk24) == 0x24, "TransitionState layout");
static_assert(offsetof(TransitionState, unk28) == 0x28, "TransitionState layout");
static_assert(offsetof(TransitionState, unk2C) == 0x2C, "TransitionState layout");
static_assert(offsetof(TransitionState, targetRotation) == 0x30, "TransitionState layout");
static_assert(offsetof(TransitionState, targetRotationX) == 0x34, "TransitionState layout");
static_assert(offsetof(TransitionState, unk38) == 0x38, "TransitionState layout");
static_assert(offsetof(TransitionState, unk3C) == 0x3C, "TransitionState layout");
static_assert(offsetof(TransitionState, startPositionX) == 0x40, "TransitionState layout");
static_assert(offsetof(TransitionState, startPositionY) == 0x44, "TransitionState layout");
static_assert(offsetof(TransitionState, startPositionZ) == 0x48, "TransitionState layout");
static_assert(offsetof(TransitionState, targetPositionX) == 0x4C, "TransitionState layout");
static_assert(offsetof(TransitionState, targetPositionY) == 0x50, "TransitionState layout");
static_assert(offsetof(TransitionState, targetPositionZ) == 0x54, "TransitionState layout");
static_assert(offsetof(TransitionState, startTime) == 0x58, "TransitionState layout");
static_assert(offsetof(TransitionState, duration) == 0x5C, "TransitionState layout");
static_assert(offsetof(TransitionState, currentPositionX) == 0x60, "TransitionState layout");
static_assert(offsetof(TransitionState, currentPositionY) == 0x64, "TransitionState layout");
static_assert(offsetof(TransitionState, currentPositionZ) == 0x68, "TransitionState layout");
static_assert(offsetof(TransitionState, transitionFactor) == 0x6C, "TransitionState layout");
static_assert(offsetof(TransitionState, targetState) == 0x70, "TransitionState layout");
