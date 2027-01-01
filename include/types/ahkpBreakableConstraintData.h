// ahkpBreakableConstraintData -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/ahkpBreakableConstraintData.cpp;
// keep it in step with the class file.
// REAL BASES: hkpBreakableConstraintData at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpBreakableConstraintData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/hkpBreakableConstraintData.h"

struct hkpConstraintInstance;
struct ahkpBreakableConstraintData;

struct ahkpBreakableConstraintData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ahkpBreakableConstraintData* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(ahkpBreakableConstraintData* self);
    /* 002 */ void (*calcContentStatistics)(ahkpBreakableConstraintData* self, void* collector, void* class_);
    /* 003 */ void (*setMaxLinearImpulse)(ahkpBreakableConstraintData* self, float maxImpulse);
    /* 004 */ void* getMaxLinearImpulse;  // src: HAVOK_SDK
    /* 005 */ void* setSolvingMethod;  // src: HAVOK_SDK
    /* 006 */ void* getInertiaStabilizationFactor;  // src: HAVOK_SDK
    /* 007 */ void* setInertiaStabilizationFactor;  // src: HAVOK_SDK
    /* 008 */ void (*setBodyToNotify)(ahkpBreakableConstraintData* self, int32_t bodyIdx);
    /* 009 */ uint8_t (*getNotifiedBodyIndex)(ahkpBreakableConstraintData* self);
    /* 00A */ bool (*isValid)(ahkpBreakableConstraintData* self);
    /* 00B */ int32_t (*getType)(ahkpBreakableConstraintData* self);
    /* 00C */ void (*getRuntimeInfo)(ahkpBreakableConstraintData* self, bool wantRuntime, void* infoOut);
    /* 00D */ void* (*getSolverResults)(ahkpBreakableConstraintData* self, void* runtime);
    /* 00E */ void (*addInstance)(ahkpBreakableConstraintData* self, hkpConstraintInstance* constraint, void* runtime, int32_t sizeOfRuntime);
    /* 00F */ void (*buildJacobian)(ahkpBreakableConstraintData* self, void* in, void* out);
    /* 010 */ bool (*isBuildJacobianCallbackRequired)(ahkpBreakableConstraintData* self);
    /* 011 */ void (*buildJacobianCallback)(ahkpBreakableConstraintData* self, void* in);
    /* 012 */ void (*getConstraintInfo)(ahkpBreakableConstraintData* self, void* infoOut);
};
static_assert(sizeof(ahkpBreakableConstraintData_vtbl) == 0x98, "ahkpBreakableConstraintData vtable");

struct ahkpBreakableConstraintData : public hkpBreakableConstraintData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ahkpBreakableConstraintData();      // slot 000

    // flat union member was: const ahkpBreakableConstraintData_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) ahkpBreakableConstraintData* DeletingDtor(unsigned flags /* src: GUESS (medium) */) noexcept;       // sub_1410bc700
};

static_assert(sizeof(ahkpBreakableConstraintData) == 0x48, "ahkpBreakableConstraintData layout");
// inherit.py: sizeof was 0x18, the known prefix; the declared bases end at 0x48
static_assert(offsetof(ahkpBreakableConstraintData, memSizeAndFlags) == 0x08, "ahkpBreakableConstraintData layout");
static_assert(offsetof(ahkpBreakableConstraintData, referenceCount) == 0x0A, "ahkpBreakableConstraintData layout");
static_assert(offsetof(ahkpBreakableConstraintData, userData) == 0x10, "ahkpBreakableConstraintData layout");
