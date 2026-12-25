// hkpStiffSpringConstraintData -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143263910), bases from its RTTI.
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
#include "types/hkpStiffSpringConstraintData__Atoms.h"
#include "types/hkpConstraintData.h"

struct hkpConstraintInstance;
struct hkpStiffSpringConstraintData;

struct hkpStiffSpringConstraintData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpStiffSpringConstraintData* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpStiffSpringConstraintData* self);
    /* 002 */ void (*calcContentStatistics)(hkpStiffSpringConstraintData* self, void* collector, void* class_);
    /* 003 */ void (*setMaxLinearImpulse)(hkpStiffSpringConstraintData* self, float maxImpulse);
    /* 004 */ void* getMaxLinearImpulse;  // src: HAVOK_SDK
    /* 005 */ void* setSolvingMethod;  // src: HAVOK_SDK
    /* 006 */ void* getInertiaStabilizationFactor;  // src: HAVOK_SDK
    /* 007 */ void* setInertiaStabilizationFactor;  // src: HAVOK_SDK
    /* 008 */ void (*setBodyToNotify)(hkpStiffSpringConstraintData* self, int32_t bodyIdx);
    /* 009 */ uint8_t (*getNotifiedBodyIndex)(hkpStiffSpringConstraintData* self);
    /* 00A */ bool (*isValid)(hkpStiffSpringConstraintData* self);
    /* 00B */ int32_t (*getType)(hkpStiffSpringConstraintData* self);
    /* 00C */ void (*getRuntimeInfo)(hkpStiffSpringConstraintData* self, bool wantRuntime, void* infoOut);
    /* 00D */ void* (*getSolverResults)(hkpStiffSpringConstraintData* self, void* runtime);
    /* 00E */ void (*addInstance)(hkpStiffSpringConstraintData* self, hkpConstraintInstance* constraint, void* runtime, int32_t sizeOfRuntime);
    /* 00F */ void (*buildJacobian)(hkpStiffSpringConstraintData* self, void* in, void* out);
    /* 010 */ bool (*isBuildJacobianCallbackRequired)(hkpStiffSpringConstraintData* self);
    /* 011 */ void (*buildJacobianCallback)(hkpStiffSpringConstraintData* self, void* in);
    /* 012 */ void (*getConstraintInfo)(hkpStiffSpringConstraintData* self, void* infoOut);
};
static_assert(sizeof(hkpStiffSpringConstraintData_vtbl) == 0x98, "hkpStiffSpringConstraintData vtable");

struct hkpStiffSpringConstraintData : public hkpConstraintData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpStiffSpringConstraintData();     // slot 000
    virtual bool isValid() override;                    // slot 00A  retail: sub_140b75100
    virtual int32_t getType() override;                 // slot 00B  retail: sub_140b75120
    virtual void getRuntimeInfo(bool wantRuntime, void* infoOut) override; // slot 00C  retail: sub_140b75150
    virtual void getConstraintInfo(void* infoOut) override; // slot 012  retail: sub_140b75130

    // flat union member was: const hkpStiffSpringConstraintData_vtbl* vtbl; // classhdr: vtable access

    unsigned char _pad_18[0x8];
    hkpStiffSpringConstraintData__Atoms atoms; // 20
};

static_assert(sizeof(hkpStiffSpringConstraintData) == 0x60, "hkpStiffSpringConstraintData layout");
static_assert(offsetof(hkpStiffSpringConstraintData, memSizeAndFlags) == 0x08, "hkpStiffSpringConstraintData layout");
static_assert(offsetof(hkpStiffSpringConstraintData, referenceCount) == 0x0A, "hkpStiffSpringConstraintData layout");
static_assert(offsetof(hkpStiffSpringConstraintData, userData) == 0x10, "hkpStiffSpringConstraintData layout");
static_assert(offsetof(hkpStiffSpringConstraintData, atoms) == 0x20, "hkpStiffSpringConstraintData layout");
