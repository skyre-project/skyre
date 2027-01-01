// ahkpCharacterRigidBody -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/ahkpCharacterRigidBody.cpp;
// keep it in step with the class file.
// REAL BASES: hkpCharacterRigidBody at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpCharacterRigidBody=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/hkpCharacterRigidBody.h"

struct hkpCharacterRigidBodyListener;
struct hkpRigidBody;
struct ahkpCharacterRigidBody;

struct ahkpCharacterRigidBody_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ahkpCharacterRigidBody* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(ahkpCharacterRigidBody* self);
    /* 002 */ void (*calcContentStatistics)(ahkpCharacterRigidBody* self, void* collector, void* class_);
    /* 003 */ void (*CheckSupport)(ahkpCharacterRigidBody* self, void* stepInfo, void* ground);
    /* 004 */ void* GetSupportInfo;
    /* 005 */ void (*GetGround)(ahkpCharacterRigidBody* self, void* supportInfo, bool useDynamicBodyVelocities, void* ground);
};
static_assert(sizeof(ahkpCharacterRigidBody_vtbl) == 0x30, "ahkpCharacterRigidBody vtable");

struct ahkpCharacterRigidBody : public hkpCharacterRigidBody {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ahkpCharacterRigidBody();           // slot 000

    // flat union member was: const ahkpCharacterRigidBody_vtbl* vtbl;      // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) ahkpCharacterRigidBody* DeletingDtor(unsigned flags /* src: GUESS (high) */) noexcept;       // sub_1410df640
};

static_assert(sizeof(ahkpCharacterRigidBody) == 0x90, "ahkpCharacterRigidBody layout");
static_assert(offsetof(ahkpCharacterRigidBody, memSizeAndFlags) == 0x08, "ahkpCharacterRigidBody layout");
static_assert(offsetof(ahkpCharacterRigidBody, referenceCount) == 0x0A, "ahkpCharacterRigidBody layout");
static_assert(offsetof(ahkpCharacterRigidBody, __vftable_hkpEntityListener_) == 0x10, "ahkpCharacterRigidBody layout");
static_assert(offsetof(ahkpCharacterRigidBody, __vftable_hkpWorldPostSimulationListener_) == 0x18, "ahkpCharacterRigidBody layout");
static_assert(offsetof(ahkpCharacterRigidBody, character) == 0x20, "ahkpCharacterRigidBody layout");
static_assert(offsetof(ahkpCharacterRigidBody, listener) == 0x28, "ahkpCharacterRigidBody layout");
static_assert(offsetof(ahkpCharacterRigidBody, up) == 0x30, "ahkpCharacterRigidBody layout");
static_assert(offsetof(ahkpCharacterRigidBody, unweldingHeightOffsetFactor) == 0x40, "ahkpCharacterRigidBody layout");
static_assert(offsetof(ahkpCharacterRigidBody, maxSlopeCosine) == 0x44, "ahkpCharacterRigidBody layout");
static_assert(offsetof(ahkpCharacterRigidBody, maxSpeedForSimplexSolver) == 0x48, "ahkpCharacterRigidBody layout");
static_assert(offsetof(ahkpCharacterRigidBody, supportDistance) == 0x4C, "ahkpCharacterRigidBody layout");
static_assert(offsetof(ahkpCharacterRigidBody, hardSupportDistance) == 0x50, "ahkpCharacterRigidBody layout");
static_assert(offsetof(ahkpCharacterRigidBody, acceleration) == 0x60, "ahkpCharacterRigidBody layout");
static_assert(offsetof(ahkpCharacterRigidBody, maxForce) == 0x70, "ahkpCharacterRigidBody layout");
static_assert(offsetof(ahkpCharacterRigidBody, verticalContactPoints) == 0x78, "ahkpCharacterRigidBody layout");
