// hkpHingeLimitsData -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143263cd0), bases from its RTTI.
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
#include "types/hkpHingeLimitsData__Atoms.h"
#include "types/hkpConstraintData.h"

struct hkpConstraintInstance;
struct hkpHingeLimitsData;

struct hkpHingeLimitsData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpHingeLimitsData* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpHingeLimitsData* self);
    /* 002 */ void (*calcContentStatistics)(hkpHingeLimitsData* self, void* collector, void* class_);
    /* 003 */ void (*setMaxLinearImpulse)(hkpHingeLimitsData* self, float maxImpulse);
    /* 004 */ void* getMaxLinearImpulse;  // src: HAVOK_SDK
    /* 005 */ void* setSolvingMethod;  // src: HAVOK_SDK
    /* 006 */ void* getInertiaStabilizationFactor;  // src: HAVOK_SDK
    /* 007 */ void* setInertiaStabilizationFactor;  // src: HAVOK_SDK
    /* 008 */ void (*setBodyToNotify)(hkpHingeLimitsData* self, int32_t bodyIdx);
    /* 009 */ uint8_t (*getNotifiedBodyIndex)(hkpHingeLimitsData* self);
    /* 00A */ bool (*isValid)(hkpHingeLimitsData* self);
    /* 00B */ int32_t (*getType)(hkpHingeLimitsData* self);
    /* 00C */ void (*getRuntimeInfo)(hkpHingeLimitsData* self, bool wantRuntime, void* infoOut);
    /* 00D */ void* (*getSolverResults)(hkpHingeLimitsData* self, void* runtime);
    /* 00E */ void (*addInstance)(hkpHingeLimitsData* self, hkpConstraintInstance* constraint, void* runtime, int32_t sizeOfRuntime);
    /* 00F */ void (*buildJacobian)(hkpHingeLimitsData* self, void* in, void* out);
    /* 010 */ bool (*isBuildJacobianCallbackRequired)(hkpHingeLimitsData* self);
    /* 011 */ void (*buildJacobianCallback)(hkpHingeLimitsData* self, void* in);
    /* 012 */ void (*getConstraintInfo)(hkpHingeLimitsData* self, void* infoOut);
};
static_assert(sizeof(hkpHingeLimitsData_vtbl) == 0x98, "hkpHingeLimitsData vtable");

struct hkpHingeLimitsData : public hkpConstraintData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpHingeLimitsData();               // slot 000
    virtual bool isValid() override;                    // slot 00A  retail: sub_140b77500
    virtual int32_t getType() override;                 // slot 00B  retail: sub_140b77570
    virtual void getRuntimeInfo(bool wantRuntime, void* infoOut) override; // slot 00C  retail: sub_140b775a0
    virtual void getConstraintInfo(void* infoOut) override; // slot 012  retail: sub_140b77580

    // flat union member was: const hkpHingeLimitsData_vtbl* vtbl;          // classhdr: vtable access

    unsigned char _pad_18[0x8];
    hkpHingeLimitsData__Atoms atoms;          // 20
};

static_assert(sizeof(hkpHingeLimitsData) == 0xB0, "hkpHingeLimitsData layout");
static_assert(offsetof(hkpHingeLimitsData, memSizeAndFlags) == 0x08, "hkpHingeLimitsData layout");
static_assert(offsetof(hkpHingeLimitsData, referenceCount) == 0x0A, "hkpHingeLimitsData layout");
static_assert(offsetof(hkpHingeLimitsData, userData) == 0x10, "hkpHingeLimitsData layout");
static_assert(offsetof(hkpHingeLimitsData, atoms) == 0x20, "hkpHingeLimitsData layout");
