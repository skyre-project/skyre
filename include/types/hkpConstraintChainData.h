// hkpConstraintChainData -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143263ef0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkpConstraintData at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpConstraintData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpConstraintData.h"

struct hkpConstraintInstance;
struct hkpConstraintChainData;

struct hkpConstraintChainData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpConstraintChainData* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpConstraintChainData* self);
    /* 002 */ void (*calcContentStatistics)(hkpConstraintChainData* self, void* collector, void* class_);
    /* 003 */ void (*setMaxLinearImpulse)(hkpConstraintChainData* self, float maxImpulse);
    /* 004 */ void* getMaxLinearImpulse;  // src: HAVOK_SDK
    /* 005 */ void* setSolvingMethod;  // src: HAVOK_SDK
    /* 006 */ void* getInertiaStabilizationFactor;  // src: HAVOK_SDK
    /* 007 */ void* setInertiaStabilizationFactor;  // src: HAVOK_SDK
    /* 008 */ void (*setBodyToNotify)(hkpConstraintChainData* self, int32_t bodyIdx);
    /* 009 */ uint8_t (*getNotifiedBodyIndex)(hkpConstraintChainData* self);
    /* 00A */ bool (*isValid)(hkpConstraintChainData* self);
    /* 00B */ int32_t (*getType)(hkpConstraintChainData* self);
    /* 00C */ void (*getRuntimeInfo)(hkpConstraintChainData* self, bool wantRuntime, void* infoOut);
    /* 00D */ void* (*getSolverResults)(hkpConstraintChainData* self, void* runtime);
    /* 00E */ void (*addInstance)(hkpConstraintChainData* self, hkpConstraintInstance* constraint, void* runtime, int32_t sizeOfRuntime);
    /* 00F */ void (*buildJacobian)(hkpConstraintChainData* self, void* in, void* out);
    /* 010 */ bool (*isBuildJacobianCallbackRequired)(hkpConstraintChainData* self);
    /* 011 */ void (*buildJacobianCallback)(hkpConstraintChainData* self, void* in);
    /* 012 */ void (*getConstraintInfo)(hkpConstraintChainData* self, void* infoOut);
    /* 013 */ int32_t (*getNumConstraintInfos)(hkpConstraintChainData* self);
};
static_assert(sizeof(hkpConstraintChainData_vtbl) == 0xA0, "hkpConstraintChainData vtable");

struct hkpConstraintChainData : public hkpConstraintData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpConstraintChainData();           // slot 000
    virtual int32_t getNumConstraintInfos();            // slot 013

    // flat union member was: const hkpConstraintChainData_vtbl* vtbl;      // classhdr: vtable access

};

static_assert(sizeof(hkpConstraintChainData) == 0x18, "hkpConstraintChainData layout");
static_assert(offsetof(hkpConstraintChainData, memSizeAndFlags) == 0x08, "hkpConstraintChainData layout");
static_assert(offsetof(hkpConstraintChainData, referenceCount) == 0x0A, "hkpConstraintChainData layout");
static_assert(offsetof(hkpConstraintChainData, userData) == 0x10, "hkpConstraintChainData layout");
