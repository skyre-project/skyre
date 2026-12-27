// AutoVanityState -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/AutoVanityState.cpp;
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
struct AutoVanityState;

struct AutoVanityState_vtbl {
    /* 000 */ void* (*__vecDelDtor)(AutoVanityState* self, unsigned int flags);
    /* 001 */ void (*Begin)(AutoVanityState* self);
    /* 002 */ void (*End)(AutoVanityState* self);
    /* 003 */ void (*Update)(AutoVanityState* self, void* nextState);
    /* 004 */ void (*GetRotation)(AutoVanityState* self, void* rotation);
    /* 005 */ void (*GetTranslation)(AutoVanityState* self, void* translation);
    /* 006 */ void (*SaveGame)(AutoVanityState* self, void* buf);
    /* 007 */ void (*LoadGame)(AutoVanityState* self, void* buf);
    /* 008 */ void (*Revert)(AutoVanityState* self, void* buf);
};
static_assert(sizeof(AutoVanityState_vtbl) == 0x48, "AutoVanityState vtable");

struct AutoVanityState : public TESCameraState {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~AutoVanityState();                  // slot 000
    virtual SKD_METHOD void Begin() override;           // slot 001  sub_1408f3770
    virtual void End() override;                        // slot 002  retail: sub_1408f3980
    virtual void Update(void* nextState) override;      // slot 003  retail: sub_1408f3810
    virtual void GetRotation(void* rotation) override;  // slot 004  retail: sub_1408f39a0
    virtual SKD_METHOD void GetTranslation(void* passThrough__p /* src: GUESS (low) forwarded unchanged to sub_1408f3a10 */) override; // slot 005  sub_1408f39c0

    // flat union member was: const AutoVanityState_vtbl* vtbl;             // classhdr: vtable access

    float autoVanityRot;                      // 20
    uint32_t pad24;                           // 24  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Update();                           // sub_1408f3810
    SKD_METHOD AutoVanityState* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_1408fc4b0
    SKD_METHOD void GetTranslation_1408f3a10(float* outPos /* src: GUESS (high) */, float* rot /* src: GUESS (low) */); // sub_1408f3a10
};

static_assert(sizeof(AutoVanityState) == 0x28, "AutoVanityState layout");
static_assert(offsetof(AutoVanityState, _refCount) == 0x08, "AutoVanityState layout");
static_assert(offsetof(AutoVanityState, pad0C) == 0x0C, "AutoVanityState layout");
static_assert(offsetof(AutoVanityState, camera) == 0x10, "AutoVanityState layout");
static_assert(offsetof(AutoVanityState, id) == 0x18, "AutoVanityState layout");
static_assert(offsetof(AutoVanityState, pad1C) == 0x1C, "AutoVanityState layout");
static_assert(offsetof(AutoVanityState, autoVanityRot) == 0x20, "AutoVanityState layout");
static_assert(offsetof(AutoVanityState, pad24) == 0x24, "AutoVanityState layout");
