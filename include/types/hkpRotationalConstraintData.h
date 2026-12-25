// hkpRotationalConstraintData -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143263ab0), bases from its RTTI.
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
#include "types/hkpRotationalConstraintData__Atoms.h"
#include "types/hkpConstraintData.h"

struct hkpConstraintInstance;
struct hkpRotationalConstraintData;

struct hkpRotationalConstraintData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpRotationalConstraintData* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpRotationalConstraintData* self);
    /* 002 */ void (*calcContentStatistics)(hkpRotationalConstraintData* self, void* collector, void* class_);
    /* 003 */ void (*setMaxLinearImpulse)(hkpRotationalConstraintData* self, float maxImpulse);
    /* 004 */ void* getMaxLinearImpulse;  // src: HAVOK_SDK
    /* 005 */ void* setSolvingMethod;  // src: HAVOK_SDK
    /* 006 */ void* getInertiaStabilizationFactor;  // src: HAVOK_SDK
    /* 007 */ void* setInertiaStabilizationFactor;  // src: HAVOK_SDK
    /* 008 */ void (*setBodyToNotify)(hkpRotationalConstraintData* self, int32_t bodyIdx);
    /* 009 */ uint8_t (*getNotifiedBodyIndex)(hkpRotationalConstraintData* self);
    /* 00A */ bool (*isValid)(hkpRotationalConstraintData* self);
    /* 00B */ int32_t (*getType)(hkpRotationalConstraintData* self);
    /* 00C */ void (*getRuntimeInfo)(hkpRotationalConstraintData* self, bool wantRuntime, void* infoOut);
    /* 00D */ void* (*getSolverResults)(hkpRotationalConstraintData* self, void* runtime);
    /* 00E */ void (*addInstance)(hkpRotationalConstraintData* self, hkpConstraintInstance* constraint, void* runtime, int32_t sizeOfRuntime);
    /* 00F */ void (*buildJacobian)(hkpRotationalConstraintData* self, void* in, void* out);
    /* 010 */ bool (*isBuildJacobianCallbackRequired)(hkpRotationalConstraintData* self);
    /* 011 */ void (*buildJacobianCallback)(hkpRotationalConstraintData* self, void* in);
    /* 012 */ void (*getConstraintInfo)(hkpRotationalConstraintData* self, void* infoOut);
};
static_assert(sizeof(hkpRotationalConstraintData_vtbl) == 0x98, "hkpRotationalConstraintData vtable");

struct hkpRotationalConstraintData : public hkpConstraintData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpRotationalConstraintData();      // slot 000
    virtual bool isValid() override;                    // slot 00A  retail: sub_140b75f20
    virtual int32_t getType() override;                 // slot 00B  retail: sub_140b75f90
    virtual void getRuntimeInfo(bool wantRuntime, void* infoOut) override; // slot 00C  retail: sub_140b75fc0
    virtual void getConstraintInfo(void* infoOut) override; // slot 012  retail: sub_140b75fa0

    // flat union member was: const hkpRotationalConstraintData_vtbl* vtbl; // classhdr: vtable access

    unsigned char _pad_18[0x8];
    hkpRotationalConstraintData__Atoms atoms; // 20

    // ---- class methods ----
    SKD_METHOD void getRuntimeInfo_140b75fc0(bool wantRuntime, uint32_t* infoOut); // sub_140b75fc0
};

static_assert(sizeof(hkpRotationalConstraintData) == 0xA0, "hkpRotationalConstraintData layout");
static_assert(offsetof(hkpRotationalConstraintData, memSizeAndFlags) == 0x08, "hkpRotationalConstraintData layout");
static_assert(offsetof(hkpRotationalConstraintData, referenceCount) == 0x0A, "hkpRotationalConstraintData layout");
static_assert(offsetof(hkpRotationalConstraintData, userData) == 0x10, "hkpRotationalConstraintData layout");
static_assert(offsetof(hkpRotationalConstraintData, atoms) == 0x20, "hkpRotationalConstraintData layout");
