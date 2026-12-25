// hkpPrismaticConstraintData -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432636a0), bases from its RTTI.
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
#include "types/hkpPrismaticConstraintData__Atoms.h"
#include "types/hkpConstraintData.h"

struct hkpConstraintInstance;
struct hkpPrismaticConstraintData;

struct hkpPrismaticConstraintData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpPrismaticConstraintData* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpPrismaticConstraintData* self);
    /* 002 */ void (*calcContentStatistics)(hkpPrismaticConstraintData* self, void* collector, void* class_);
    /* 003 */ void (*setMaxLinearImpulse)(hkpPrismaticConstraintData* self, float maxImpulse);
    /* 004 */ void* getMaxLinearImpulse;  // src: HAVOK_SDK
    /* 005 */ void* setSolvingMethod;  // src: HAVOK_SDK
    /* 006 */ void* getInertiaStabilizationFactor;  // src: HAVOK_SDK
    /* 007 */ void* setInertiaStabilizationFactor;  // src: HAVOK_SDK
    /* 008 */ void (*setBodyToNotify)(hkpPrismaticConstraintData* self, int32_t bodyIdx);
    /* 009 */ uint8_t (*getNotifiedBodyIndex)(hkpPrismaticConstraintData* self);
    /* 00A */ bool (*isValid)(hkpPrismaticConstraintData* self);
    /* 00B */ int32_t (*getType)(hkpPrismaticConstraintData* self);
    /* 00C */ void (*getRuntimeInfo)(hkpPrismaticConstraintData* self, bool wantRuntime, void* infoOut);
    /* 00D */ void* (*getSolverResults)(hkpPrismaticConstraintData* self, void* runtime);
    /* 00E */ void (*addInstance)(hkpPrismaticConstraintData* self, hkpConstraintInstance* constraint, void* runtime, int32_t sizeOfRuntime);
    /* 00F */ void (*buildJacobian)(hkpPrismaticConstraintData* self, void* in, void* out);
    /* 010 */ bool (*isBuildJacobianCallbackRequired)(hkpPrismaticConstraintData* self);
    /* 011 */ void (*buildJacobianCallback)(hkpPrismaticConstraintData* self, void* in);
    /* 012 */ void (*getConstraintInfo)(hkpPrismaticConstraintData* self, void* infoOut);
};
static_assert(sizeof(hkpPrismaticConstraintData_vtbl) == 0x98, "hkpPrismaticConstraintData vtable");

struct hkpPrismaticConstraintData : public hkpConstraintData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpPrismaticConstraintData();       // slot 000
    virtual bool isValid() override;                    // slot 00A  retail: sub_140b4fe40
    virtual int32_t getType() override;                 // slot 00B  retail: sub_140b4fec0
    virtual void getRuntimeInfo(bool wantRuntime, void* infoOut) override; // slot 00C  retail: sub_140b4fef0
    virtual void getConstraintInfo(void* infoOut) override; // slot 012  retail: sub_140b4fed0

    // flat union member was: const hkpPrismaticConstraintData_vtbl* vtbl;  // classhdr: vtable access

    unsigned char _pad_18[0x8];
    hkpPrismaticConstraintData__Atoms atoms;  // 20
};

static_assert(sizeof(hkpPrismaticConstraintData) == 0xF0, "hkpPrismaticConstraintData layout");
static_assert(offsetof(hkpPrismaticConstraintData, memSizeAndFlags) == 0x08, "hkpPrismaticConstraintData layout");
static_assert(offsetof(hkpPrismaticConstraintData, referenceCount) == 0x0A, "hkpPrismaticConstraintData layout");
static_assert(offsetof(hkpPrismaticConstraintData, userData) == 0x10, "hkpPrismaticConstraintData layout");
static_assert(offsetof(hkpPrismaticConstraintData, atoms) == 0x20, "hkpPrismaticConstraintData layout");
