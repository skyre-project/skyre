// hkpRagdollLimitsData -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143263da0), bases from its RTTI.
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
#include "types/hkpRagdollLimitsData__Atoms.h"
#include "types/hkpConstraintData.h"

struct hkpConstraintInstance;
struct hkpRagdollLimitsData;

struct hkpRagdollLimitsData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpRagdollLimitsData* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpRagdollLimitsData* self);
    /* 002 */ void (*calcContentStatistics)(hkpRagdollLimitsData* self, void* collector, void* class_);
    /* 003 */ void (*setMaxLinearImpulse)(hkpRagdollLimitsData* self, float maxImpulse);
    /* 004 */ void* getMaxLinearImpulse;  // src: HAVOK_SDK
    /* 005 */ void* setSolvingMethod;  // src: HAVOK_SDK
    /* 006 */ void* getInertiaStabilizationFactor;  // src: HAVOK_SDK
    /* 007 */ void* setInertiaStabilizationFactor;  // src: HAVOK_SDK
    /* 008 */ void (*setBodyToNotify)(hkpRagdollLimitsData* self, int32_t bodyIdx);
    /* 009 */ uint8_t (*getNotifiedBodyIndex)(hkpRagdollLimitsData* self);
    /* 00A */ bool (*isValid)(hkpRagdollLimitsData* self);
    /* 00B */ int32_t (*getType)(hkpRagdollLimitsData* self);
    /* 00C */ void (*getRuntimeInfo)(hkpRagdollLimitsData* self, bool wantRuntime, void* infoOut);
    /* 00D */ void* (*getSolverResults)(hkpRagdollLimitsData* self, void* runtime);
    /* 00E */ void (*addInstance)(hkpRagdollLimitsData* self, hkpConstraintInstance* constraint, void* runtime, int32_t sizeOfRuntime);
    /* 00F */ void (*buildJacobian)(hkpRagdollLimitsData* self, void* in, void* out);
    /* 010 */ bool (*isBuildJacobianCallbackRequired)(hkpRagdollLimitsData* self);
    /* 011 */ void (*buildJacobianCallback)(hkpRagdollLimitsData* self, void* in);
    /* 012 */ void (*getConstraintInfo)(hkpRagdollLimitsData* self, void* infoOut);
};
static_assert(sizeof(hkpRagdollLimitsData_vtbl) == 0x98, "hkpRagdollLimitsData vtable");

struct hkpRagdollLimitsData : public hkpConstraintData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpRagdollLimitsData();             // slot 000
    virtual bool isValid() override;                    // slot 00A  retail: sub_140b77b40
    virtual int32_t getType() override;                 // slot 00B  retail: sub_140b77c30
    virtual void getRuntimeInfo(bool wantRuntime, void* infoOut) override; // slot 00C  retail: sub_140b77c60
    virtual void getConstraintInfo(void* infoOut) override; // slot 012  retail: sub_140b77c40

    // flat union member was: const hkpRagdollLimitsData_vtbl* vtbl;        // classhdr: vtable access

    unsigned char _pad_18[0x8];
    hkpRagdollLimitsData__Atoms atoms;        // 20
};

static_assert(sizeof(hkpRagdollLimitsData) == 0xD0, "hkpRagdollLimitsData layout");
static_assert(offsetof(hkpRagdollLimitsData, memSizeAndFlags) == 0x08, "hkpRagdollLimitsData layout");
static_assert(offsetof(hkpRagdollLimitsData, referenceCount) == 0x0A, "hkpRagdollLimitsData layout");
static_assert(offsetof(hkpRagdollLimitsData, userData) == 0x10, "hkpRagdollLimitsData layout");
static_assert(offsetof(hkpRagdollLimitsData, atoms) == 0x20, "hkpRagdollLimitsData layout");
