// hkpMalleableConstraintData -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143264160), bases from its RTTI.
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
#include "types/hkpBridgeAtoms.h"
#include "types/hkpConstraintData.h"

struct hkpConstraintData;
struct hkpConstraintInstance;
struct hkpMalleableConstraintData;

struct hkpMalleableConstraintData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpMalleableConstraintData* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpMalleableConstraintData* self);
    /* 002 */ void (*calcContentStatistics)(hkpMalleableConstraintData* self, void* collector, void* class_);
    /* 003 */ void (*setMaxLinearImpulse)(hkpMalleableConstraintData* self, float maxImpulse);
    /* 004 */ void* getMaxLinearImpulse;  // src: HAVOK_SDK
    /* 005 */ void* setSolvingMethod;  // src: HAVOK_SDK
    /* 006 */ void* getInertiaStabilizationFactor;  // src: HAVOK_SDK
    /* 007 */ void* setInertiaStabilizationFactor;  // src: HAVOK_SDK
    /* 008 */ void (*setBodyToNotify)(hkpMalleableConstraintData* self, int32_t bodyIdx);
    /* 009 */ uint8_t (*getNotifiedBodyIndex)(hkpMalleableConstraintData* self);
    /* 00A */ bool (*isValid)(hkpMalleableConstraintData* self);
    /* 00B */ int32_t (*getType)(hkpMalleableConstraintData* self);
    /* 00C */ void (*getRuntimeInfo)(hkpMalleableConstraintData* self, bool wantRuntime, void* infoOut);
    /* 00D */ void* (*getSolverResults)(hkpMalleableConstraintData* self, void* runtime);
    /* 00E */ void (*addInstance)(hkpMalleableConstraintData* self, hkpConstraintInstance* constraint, void* runtime, int32_t sizeOfRuntime);
    /* 00F */ void (*buildJacobian)(hkpMalleableConstraintData* self, void* in, void* out);
    /* 010 */ bool (*isBuildJacobianCallbackRequired)(hkpMalleableConstraintData* self);
    /* 011 */ void (*buildJacobianCallback)(hkpMalleableConstraintData* self, void* in);
    /* 012 */ void (*getConstraintInfo)(hkpMalleableConstraintData* self, void* infoOut);
};
static_assert(sizeof(hkpMalleableConstraintData_vtbl) == 0x98, "hkpMalleableConstraintData vtable");

struct hkpMalleableConstraintData : public hkpConstraintData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpMalleableConstraintData();       // slot 000
    virtual bool isValid() override;                    // slot 00A  retail: sub_140b79b40
    virtual int32_t getType() override;                 // slot 00B  retail: sub_140b79b70
    virtual void getRuntimeInfo(bool wantRuntime, void* infoOut) override; // slot 00C  retail: sub_140b79cf0
    virtual void buildJacobian(void* in, void* out) override; // slot 00F  retail: sub_140b79c20
    virtual void getConstraintInfo(void* infoOut) override; // slot 012  retail: sub_140b79b80

    // flat union member was: const hkpMalleableConstraintData_vtbl* vtbl;  // classhdr: vtable access

    hkpConstraintData* constraintData;        // 18
    hkpBridgeAtoms atoms;                     // 20
    float strength;                           // 38
    unsigned char _pad_3C[0x4];
};

static_assert(sizeof(hkpMalleableConstraintData) == 0x40, "hkpMalleableConstraintData layout");
static_assert(offsetof(hkpMalleableConstraintData, memSizeAndFlags) == 0x08, "hkpMalleableConstraintData layout");
static_assert(offsetof(hkpMalleableConstraintData, referenceCount) == 0x0A, "hkpMalleableConstraintData layout");
static_assert(offsetof(hkpMalleableConstraintData, userData) == 0x10, "hkpMalleableConstraintData layout");
static_assert(offsetof(hkpMalleableConstraintData, constraintData) == 0x18, "hkpMalleableConstraintData layout");
static_assert(offsetof(hkpMalleableConstraintData, atoms) == 0x20, "hkpMalleableConstraintData layout");
static_assert(offsetof(hkpMalleableConstraintData, strength) == 0x38, "hkpMalleableConstraintData layout");
