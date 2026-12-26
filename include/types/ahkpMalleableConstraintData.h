// ahkpMalleableConstraintData -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkpMalleableConstraintData at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpMalleableConstraintData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/hkpMalleableConstraintData.h"

struct hkpConstraintInstance;
struct ahkpMalleableConstraintData;

struct ahkpMalleableConstraintData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ahkpMalleableConstraintData* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(ahkpMalleableConstraintData* self);
    /* 002 */ void (*calcContentStatistics)(ahkpMalleableConstraintData* self, void* collector, void* class_);
    /* 003 */ void (*setMaxLinearImpulse)(ahkpMalleableConstraintData* self, float maxImpulse);
    /* 004 */ void* getMaxLinearImpulse;  // src: HAVOK_SDK
    /* 005 */ void* setSolvingMethod;  // src: HAVOK_SDK
    /* 006 */ void* getInertiaStabilizationFactor;  // src: HAVOK_SDK
    /* 007 */ void* setInertiaStabilizationFactor;  // src: HAVOK_SDK
    /* 008 */ void (*setBodyToNotify)(ahkpMalleableConstraintData* self, int32_t bodyIdx);
    /* 009 */ uint8_t (*getNotifiedBodyIndex)(ahkpMalleableConstraintData* self);
    /* 00A */ bool (*isValid)(ahkpMalleableConstraintData* self);
    /* 00B */ int32_t (*getType)(ahkpMalleableConstraintData* self);
    /* 00C */ void (*getRuntimeInfo)(ahkpMalleableConstraintData* self, bool wantRuntime, void* infoOut);
    /* 00D */ void* (*getSolverResults)(ahkpMalleableConstraintData* self, void* runtime);
    /* 00E */ void (*addInstance)(ahkpMalleableConstraintData* self, hkpConstraintInstance* constraint, void* runtime, int32_t sizeOfRuntime);
    /* 00F */ void (*buildJacobian)(ahkpMalleableConstraintData* self, void* in, void* out);
    /* 010 */ bool (*isBuildJacobianCallbackRequired)(ahkpMalleableConstraintData* self);
    /* 011 */ void (*buildJacobianCallback)(ahkpMalleableConstraintData* self, void* in);
    /* 012 */ void (*getConstraintInfo)(ahkpMalleableConstraintData* self, void* infoOut);
};
static_assert(sizeof(ahkpMalleableConstraintData_vtbl) == 0x98, "ahkpMalleableConstraintData vtable");

struct hkReferencedObject;  // classhdr: method type
struct ahkpMalleableConstraintData : public hkpMalleableConstraintData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ahkpMalleableConstraintData();      // slot 000

    // flat union member was: const ahkpMalleableConstraintData_vtbl* vtbl; // classhdr: vtable access


    // ---- class methods ----
    __declspec(noinline) void SetChild(hkReferencedObject* obj);  // sub_14108fed0
    SKD_METHOD void* sub_1410908d0(unsigned int flags); // sub_1410908d0
};

static_assert(sizeof(ahkpMalleableConstraintData) == 0x40, "ahkpMalleableConstraintData layout");
// inherit.py: sizeof was 0x18, the known prefix; the declared bases end at 0x40
static_assert(offsetof(ahkpMalleableConstraintData, memSizeAndFlags) == 0x08, "ahkpMalleableConstraintData layout");
static_assert(offsetof(ahkpMalleableConstraintData, referenceCount) == 0x0A, "ahkpMalleableConstraintData layout");
static_assert(offsetof(ahkpMalleableConstraintData, userData) == 0x10, "ahkpMalleableConstraintData layout");
