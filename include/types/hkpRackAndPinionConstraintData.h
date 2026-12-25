// hkpRackAndPinionConstraintData -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143263770), bases from its RTTI.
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
#include "types/hkpRackAndPinionConstraintData__Atoms.h"
#include "types/hkpConstraintData.h"

struct hkpConstraintInstance;
struct hkpRackAndPinionConstraintData;

struct hkpRackAndPinionConstraintData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpRackAndPinionConstraintData* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpRackAndPinionConstraintData* self);
    /* 002 */ void (*calcContentStatistics)(hkpRackAndPinionConstraintData* self, void* collector, void* class_);
    /* 003 */ void (*setMaxLinearImpulse)(hkpRackAndPinionConstraintData* self, float maxImpulse);
    /* 004 */ void* getMaxLinearImpulse;  // src: HAVOK_SDK
    /* 005 */ void* setSolvingMethod;  // src: HAVOK_SDK
    /* 006 */ void* getInertiaStabilizationFactor;  // src: HAVOK_SDK
    /* 007 */ void* setInertiaStabilizationFactor;  // src: HAVOK_SDK
    /* 008 */ void (*setBodyToNotify)(hkpRackAndPinionConstraintData* self, int32_t bodyIdx);
    /* 009 */ uint8_t (*getNotifiedBodyIndex)(hkpRackAndPinionConstraintData* self);
    /* 00A */ bool (*isValid)(hkpRackAndPinionConstraintData* self);
    /* 00B */ int32_t (*getType)(hkpRackAndPinionConstraintData* self);
    /* 00C */ void (*getRuntimeInfo)(hkpRackAndPinionConstraintData* self, bool wantRuntime, void* infoOut);
    /* 00D */ void* (*getSolverResults)(hkpRackAndPinionConstraintData* self, void* runtime);
    /* 00E */ void (*addInstance)(hkpRackAndPinionConstraintData* self, hkpConstraintInstance* constraint, void* runtime, int32_t sizeOfRuntime);
    /* 00F */ void (*buildJacobian)(hkpRackAndPinionConstraintData* self, void* in, void* out);
    /* 010 */ bool (*isBuildJacobianCallbackRequired)(hkpRackAndPinionConstraintData* self);
    /* 011 */ void (*buildJacobianCallback)(hkpRackAndPinionConstraintData* self, void* in);
    /* 012 */ void (*getConstraintInfo)(hkpRackAndPinionConstraintData* self, void* infoOut);
};
static_assert(sizeof(hkpRackAndPinionConstraintData_vtbl) == 0x98, "hkpRackAndPinionConstraintData vtable");

struct hkpRackAndPinionConstraintData : public hkpConstraintData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpRackAndPinionConstraintData();   // slot 000
    virtual bool isValid() override;                    // slot 00A  retail: sub_140b74fe0
    virtual int32_t getType() override;                 // slot 00B  retail: sub_140b75070
    virtual void getRuntimeInfo(bool wantRuntime, void* infoOut) override; // slot 00C  retail: sub_140b750a0
    virtual void getConstraintInfo(void* infoOut) override; // slot 012  retail: sub_140b75080

    // flat union member was: const hkpRackAndPinionConstraintData_vtbl* vtbl; // classhdr: vtable access

    unsigned char _pad_18[0x8];
    hkpRackAndPinionConstraintData__Atoms atoms; // 20
};

static_assert(sizeof(hkpRackAndPinionConstraintData) == 0xC0, "hkpRackAndPinionConstraintData layout");
static_assert(offsetof(hkpRackAndPinionConstraintData, memSizeAndFlags) == 0x08, "hkpRackAndPinionConstraintData layout");
static_assert(offsetof(hkpRackAndPinionConstraintData, referenceCount) == 0x0A, "hkpRackAndPinionConstraintData layout");
static_assert(offsetof(hkpRackAndPinionConstraintData, userData) == 0x10, "hkpRackAndPinionConstraintData layout");
static_assert(offsetof(hkpRackAndPinionConstraintData, atoms) == 0x20, "hkpRackAndPinionConstraintData layout");
