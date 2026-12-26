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

    float startRotation;                      // 20  // src: FO4_PDB (confidence: high) TransitionState::StartRotation (quaternion taken from the camera root in Begin and slerped from in Update)
    float unk24;                              // 24
    float unk28;                              // 28
    float unk2C;                              // 2C
    float endRotation;                        // 30  // src: FO4_PDB (confidence: high) TransitionState::EndRotation (quaternion slerped towards in Update)
    float endRotationX;                       // 34  // src: FO4_PDB (confidence: medium) TransitionState::EndRotation.m_fX (second component of the end quaternion)
    float unk38;                              // 38
    float unk3C;                              // 3C
    float startTranslationX;                  // 40  // src: FO4_PDB (confidence: high) TransitionState::StartTranslation.x (camera position taken at Begin and interpolated from in Update)
    float startTranslationY;                  // 44  // src: FO4_PDB (confidence: high) TransitionState::StartTranslation.y (camera position taken at Begin and interpolated from in Update)
    float startTranslationZ;                  // 48  // src: FO4_PDB (confidence: high) TransitionState::StartTranslation.z (camera position taken at Begin and interpolated from in Update)
    float endTranslationX;                    // 4C  // src: FO4_PDB (confidence: high) TransitionState::EndTranslation.x (position interpolated towards in Update)
    float endTranslationY;                    // 50  // src: FO4_PDB (confidence: high) TransitionState::EndTranslation.y (position interpolated towards in Update)
    float endTranslationZ;                    // 54  // src: FO4_PDB (confidence: high) TransitionState::EndTranslation.z (position interpolated towards in Update)
    uint32_t startTime;                       // 58  std::uint32_t  // src: GUESS (confidence: high) (app timer at Begin; Update subtracts it to get the elapsed time)
    float duration;                           // 5C  // src: FO4_PDB (confidence: high) TransitionState::fDuration (divisor of the elapsed time, zero means done at once)
    float translationX;                       // 60  // src: FO4_PDB (confidence: high) TransitionState::Translation.x (stores start plus step written each update)
    float translationY;                       // 64  // src: FO4_PDB (confidence: high) TransitionState::Translation.y (stores start plus step written each update)
    float translationZ;                       // 68  // src: FO4_PDB (confidence: high) TransitionState::Translation.z (stores start plus step written each update)
    float progress;                           // 6C  // src: FO4_PDB (confidence: high) TransitionState::fProgress (elapsed over duration, clamped, used for the slerp)
    void* targetState;                        // 70  // src: FO4_PDB (confidence: high) TransitionState::spTargetState (reference-counted state after the rotations and translations, handed on at the end)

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
static_assert(offsetof(TransitionState, endRotation) == 0x30, "TransitionState layout");
static_assert(offsetof(TransitionState, endRotationX) == 0x34, "TransitionState layout");
static_assert(offsetof(TransitionState, unk38) == 0x38, "TransitionState layout");
static_assert(offsetof(TransitionState, unk3C) == 0x3C, "TransitionState layout");
static_assert(offsetof(TransitionState, startTranslationX) == 0x40, "TransitionState layout");
static_assert(offsetof(TransitionState, startTranslationY) == 0x44, "TransitionState layout");
static_assert(offsetof(TransitionState, startTranslationZ) == 0x48, "TransitionState layout");
static_assert(offsetof(TransitionState, endTranslationX) == 0x4C, "TransitionState layout");
static_assert(offsetof(TransitionState, endTranslationY) == 0x50, "TransitionState layout");
static_assert(offsetof(TransitionState, endTranslationZ) == 0x54, "TransitionState layout");
static_assert(offsetof(TransitionState, startTime) == 0x58, "TransitionState layout");
static_assert(offsetof(TransitionState, duration) == 0x5C, "TransitionState layout");
static_assert(offsetof(TransitionState, translationX) == 0x60, "TransitionState layout");
static_assert(offsetof(TransitionState, translationY) == 0x64, "TransitionState layout");
static_assert(offsetof(TransitionState, translationZ) == 0x68, "TransitionState layout");
static_assert(offsetof(TransitionState, progress) == 0x6C, "TransitionState layout");
static_assert(offsetof(TransitionState, targetState) == 0x70, "TransitionState layout");
