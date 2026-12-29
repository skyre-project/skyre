// TweenMenuCameraState -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/TweenMenuCameraState.cpp, src/game/misc/TweenMenuCameraState_p2.cpp;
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
struct TweenMenuCameraState;

struct TweenMenuCameraState_vtbl {
    /* 000 */ void* (*__vecDelDtor)(TweenMenuCameraState* self, unsigned int flags);
    /* 001 */ void (*Begin)(TweenMenuCameraState* self);
    /* 002 */ void (*End)(TweenMenuCameraState* self);
    /* 003 */ void (*Update)(TweenMenuCameraState* self, void* nextState);
    /* 004 */ void (*GetRotation)(TweenMenuCameraState* self, void* rotation);
    /* 005 */ void (*GetTranslation)(TweenMenuCameraState* self, void* translation);
    /* 006 */ void (*SaveGame)(TweenMenuCameraState* self, void* buf);
    /* 007 */ void (*LoadGame)(TweenMenuCameraState* self, void* buf);
    /* 008 */ void (*Revert)(TweenMenuCameraState* self, void* buf);
};
static_assert(sizeof(TweenMenuCameraState_vtbl) == 0x48, "TweenMenuCameraState vtable");

struct PlayerCamera;  // classhdr: method type
struct TweenMenuCameraState : public TESCameraState {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~TweenMenuCameraState();             // slot 000
    virtual SKD_METHOD void Begin() override;           // slot 001  sub_1408ff310
    virtual void End() override;                        // slot 002  retail: sub_1408ff380
    virtual void Update(void* nextState) override;      // slot 003  retail: sub_1408ff3a0
    virtual SKD_METHOD void GetRotation(void* a_rotation__p) override; // slot 004  sub_1408ff5b0

    // flat union member was: const TweenMenuCameraState_vtbl* vtbl;        // classhdr: vtable access

    clib::NiQuaternion intialRotation;        // 20  NiQuaternion
    float initialFOV;                         // 30
    clib::NiPoint2 currentAddedRot;           // 34  NiPoint2
    clib::NiPoint2 targetAddedRot;            // 3C  NiPoint2
    float currentAddedFOV;                    // 44
    float targetAddedFOV;                     // 48
    bool endingState;                         // 4C
    uint8_t pad4D;                            // 4D  std::uint8_t
    uint16_t pad4E;                           // 4E  std::uint16_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Update();                           // sub_1408ff3a0
    SKD_METHOD void SetCameraPosition(int mode /* src: GUESS (high) */);     // sub_1408ff750
    SKD_METHOD TweenMenuCameraState* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_1408ff9f0
    SKD_METHOD void UpdateInterpolation();              // sub_1408ff8c0
    SKD_METHOD TweenMenuCameraState* Construct_1408ff2a0(PlayerCamera* owner /* src: GUESS (low) (stored at +0x10, pointer-sized) */, int stateId /* src: GUESS (low) (stored at +0x18, 32-bit) */); // sub_1408ff2a0
};

static_assert(sizeof(TweenMenuCameraState) == 0x50, "TweenMenuCameraState layout");
static_assert(offsetof(TweenMenuCameraState, _refCount) == 0x08, "TweenMenuCameraState layout");
static_assert(offsetof(TweenMenuCameraState, pad0C) == 0x0C, "TweenMenuCameraState layout");
static_assert(offsetof(TweenMenuCameraState, camera) == 0x10, "TweenMenuCameraState layout");
static_assert(offsetof(TweenMenuCameraState, id) == 0x18, "TweenMenuCameraState layout");
static_assert(offsetof(TweenMenuCameraState, pad1C) == 0x1C, "TweenMenuCameraState layout");
static_assert(offsetof(TweenMenuCameraState, intialRotation) == 0x20, "TweenMenuCameraState layout");
static_assert(offsetof(TweenMenuCameraState, initialFOV) == 0x30, "TweenMenuCameraState layout");
static_assert(offsetof(TweenMenuCameraState, currentAddedRot) == 0x34, "TweenMenuCameraState layout");
static_assert(offsetof(TweenMenuCameraState, targetAddedRot) == 0x3C, "TweenMenuCameraState layout");
static_assert(offsetof(TweenMenuCameraState, currentAddedFOV) == 0x44, "TweenMenuCameraState layout");
static_assert(offsetof(TweenMenuCameraState, targetAddedFOV) == 0x48, "TweenMenuCameraState layout");
static_assert(offsetof(TweenMenuCameraState, endingState) == 0x4C, "TweenMenuCameraState layout");
static_assert(offsetof(TweenMenuCameraState, pad4D) == 0x4D, "TweenMenuCameraState layout");
static_assert(offsetof(TweenMenuCameraState, pad4E) == 0x4E, "TweenMenuCameraState layout");
