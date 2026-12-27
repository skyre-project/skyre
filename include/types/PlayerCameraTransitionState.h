// PlayerCameraTransitionState -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/actors/PlayerCameraTransitionState.cpp;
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
struct TESCameraState;
struct PlayerCameraTransitionState;

struct PlayerCameraTransitionState_vtbl {
    /* 000 */ void* (*__vecDelDtor)(PlayerCameraTransitionState* self, unsigned int flags);
    /* 001 */ void (*Begin)(PlayerCameraTransitionState* self);
    /* 002 */ void (*End)(PlayerCameraTransitionState* self);
    /* 003 */ void (*Update)(PlayerCameraTransitionState* self, void* nextState);
    /* 004 */ void (*GetRotation)(PlayerCameraTransitionState* self, void* rotation);
    /* 005 */ void (*GetTranslation)(PlayerCameraTransitionState* self, void* translation);
    /* 006 */ void (*SaveGame)(PlayerCameraTransitionState* self, void* buf);
    /* 007 */ void (*LoadGame)(PlayerCameraTransitionState* self, void* buf);
    /* 008 */ void (*Revert)(PlayerCameraTransitionState* self, void* buf);
};
static_assert(sizeof(PlayerCameraTransitionState_vtbl) == 0x48, "PlayerCameraTransitionState vtable");

struct PlayerCameraTransitionState : public TESCameraState {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~PlayerCameraTransitionState();      // slot 000
    virtual void Begin() override;                      // slot 001  retail: sub_1408fd200
    virtual void Update(void* nextState) override;      // slot 003  retail: sub_1408fcd50
    virtual void GetRotation(void* rotation) override;  // slot 004  retail: sub_1408fcc30
    virtual void GetTranslation(void* translation) override; // slot 005  retail: sub_1408fccb0

    // flat union member was: const PlayerCameraTransitionState_vtbl* vtbl; // classhdr: vtable access

    uint32_t startTime;                       // 20  std::uint32_t  // src: GUESS (confidence: high) (app timer minus this, divided by the duration, gives the elapsed fraction)
    int32_t duration;                         // 24  std::int32_t  // src: GUESS (confidence: high) (time since startTime is divided by it to get the blend fraction)
    TESCameraState* transitionFrom;           // 28
    TESCameraState* transitionTo;             // 30
    int32_t blendCurveType;                   // 38  std::int32_t  // src: GUESS (confidence: medium) (value 1 runs the blend fraction through a smoothstep curve)
    uint8_t updatesFromState;                 // 3C  std::uint8_t  // src: GUESS (confidence: high) (when set, the transition calls Update on the from state each step)
    uint8_t updatesToState;                   // 3D  std::uint8_t  // src: GUESS (confidence: high) (when set, the transition calls Update on the transitionTo state)
    unsigned char _pad_3E[0x2];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1408fc6b0
    SKD_METHOD void GetRotation(float* rotation /* src: GUESS (medium) */);           // sub_1408fcc30
    SKD_METHOD int GetTranslation(int* outTranslation /* src: GUESS (medium) */);           // sub_1408fccb0
    SKD_METHOD void SetTargets(void* srcA__p, void* srcB__p, unsigned value24 /* src: GUESS (low) */, unsigned value38 /* src: GUESS (low) */); // sub_1408fcb50
};

static_assert(sizeof(PlayerCameraTransitionState) == 0x40, "PlayerCameraTransitionState layout");
static_assert(offsetof(PlayerCameraTransitionState, _refCount) == 0x08, "PlayerCameraTransitionState layout");
static_assert(offsetof(PlayerCameraTransitionState, pad0C) == 0x0C, "PlayerCameraTransitionState layout");
static_assert(offsetof(PlayerCameraTransitionState, camera) == 0x10, "PlayerCameraTransitionState layout");
static_assert(offsetof(PlayerCameraTransitionState, id) == 0x18, "PlayerCameraTransitionState layout");
static_assert(offsetof(PlayerCameraTransitionState, pad1C) == 0x1C, "PlayerCameraTransitionState layout");
static_assert(offsetof(PlayerCameraTransitionState, startTime) == 0x20, "PlayerCameraTransitionState layout");
static_assert(offsetof(PlayerCameraTransitionState, duration) == 0x24, "PlayerCameraTransitionState layout");
static_assert(offsetof(PlayerCameraTransitionState, transitionFrom) == 0x28, "PlayerCameraTransitionState layout");
static_assert(offsetof(PlayerCameraTransitionState, transitionTo) == 0x30, "PlayerCameraTransitionState layout");
static_assert(offsetof(PlayerCameraTransitionState, blendCurveType) == 0x38, "PlayerCameraTransitionState layout");
static_assert(offsetof(PlayerCameraTransitionState, updatesFromState) == 0x3C, "PlayerCameraTransitionState layout");
static_assert(offsetof(PlayerCameraTransitionState, updatesToState) == 0x3D, "PlayerCameraTransitionState layout");
