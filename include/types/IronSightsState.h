// IronSightsState -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/IronSightsState.cpp;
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

struct NiAVObject;
struct TESCamera;
struct IronSightsState;

struct IronSightsState_vtbl {
    /* 000 */ void* (*__vecDelDtor)(IronSightsState* self, unsigned int flags);
    /* 001 */ void (*Begin)(IronSightsState* self);
    /* 002 */ void (*End)(IronSightsState* self);
    /* 003 */ void (*Update)(IronSightsState* self, void* nextState);
    /* 004 */ void (*GetRotation)(IronSightsState* self, void* rotation);
    /* 005 */ void (*GetTranslation)(IronSightsState* self, void* translation);
    /* 006 */ void (*SaveGame)(IronSightsState* self, void* buf);
    /* 007 */ void (*LoadGame)(IronSightsState* self, void* buf);
    /* 008 */ void (*Revert)(IronSightsState* self, void* buf);
};
static_assert(sizeof(IronSightsState_vtbl) == 0x48, "IronSightsState vtable");

struct IronSightsState : public TESCameraState {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IronSightsState();                  // slot 000
    virtual SKD_METHOD void Begin() override;           // slot 001  sub_1408f76e0
    virtual void Update(void* nextState) override;      // slot 003  retail: sub_1408f7700
    virtual void GetRotation(void* rotation) override;  // slot 004  retail: sub_1408f7970
    virtual void GetTranslation(void* translation) override; // slot 005  retail: sub_1408f79a0

    // flat union member was: const IronSightsState_vtbl* vtbl;             // classhdr: vtable access

    NiAVObject* cameraObject;                 // 20  // src: FO4_PDB +0x20 (old: unk20)  // type src: FO4_PDB

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Update();                           // sub_1408f7700
    SKD_METHOD IronSightsState* DeletingDtor(unsigned int flags /* src: GUESS (medium) */); // sub_1408fc630
    SKD_METHOD void GetRotation_1408f7970(float* object /* src: GUESS (low) */); // sub_1408f7970
    SKD_METHOD void GetTranslation_1408f79a0(float* outTranslation /* src: GUESS (medium) */); // sub_1408f79a0
};

static_assert(sizeof(IronSightsState) == 0x28, "IronSightsState layout");
static_assert(offsetof(IronSightsState, _refCount) == 0x08, "IronSightsState layout");
static_assert(offsetof(IronSightsState, pad0C) == 0x0C, "IronSightsState layout");
static_assert(offsetof(IronSightsState, camera) == 0x10, "IronSightsState layout");
static_assert(offsetof(IronSightsState, id) == 0x18, "IronSightsState layout");
static_assert(offsetof(IronSightsState, pad1C) == 0x1C, "IronSightsState layout");
static_assert(offsetof(IronSightsState, cameraObject) == 0x20, "IronSightsState layout");
