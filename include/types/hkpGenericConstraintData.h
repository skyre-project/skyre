// hkpGenericConstraintData -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143264040), bases from its RTTI.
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
#include "types/hkpGenericConstraintDataScheme.h"
#include "types/hkpConstraintData.h"

struct hkpConstraintInstance;
struct hkpGenericConstraintData;

struct hkpGenericConstraintData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpGenericConstraintData* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpGenericConstraintData* self);
    /* 002 */ void (*calcContentStatistics)(hkpGenericConstraintData* self, void* collector, void* class_);
    /* 003 */ void (*setMaxLinearImpulse)(hkpGenericConstraintData* self, float maxImpulse);
    /* 004 */ void* getMaxLinearImpulse;  // src: HAVOK_SDK
    /* 005 */ void* setSolvingMethod;  // src: HAVOK_SDK
    /* 006 */ void* getInertiaStabilizationFactor;  // src: HAVOK_SDK
    /* 007 */ void* setInertiaStabilizationFactor;  // src: HAVOK_SDK
    /* 008 */ void (*setBodyToNotify)(hkpGenericConstraintData* self, int32_t bodyIdx);
    /* 009 */ uint8_t (*getNotifiedBodyIndex)(hkpGenericConstraintData* self);
    /* 00A */ bool (*isValid)(hkpGenericConstraintData* self);
    /* 00B */ int32_t (*getType)(hkpGenericConstraintData* self);
    /* 00C */ void (*getRuntimeInfo)(hkpGenericConstraintData* self, bool wantRuntime, void* infoOut);
    /* 00D */ void* (*getSolverResults)(hkpGenericConstraintData* self, void* runtime);
    /* 00E */ void (*addInstance)(hkpGenericConstraintData* self, hkpConstraintInstance* constraint, void* runtime, int32_t sizeOfRuntime);
    /* 00F */ void (*buildJacobian)(hkpGenericConstraintData* self, void* in, void* out);
    /* 010 */ bool (*isBuildJacobianCallbackRequired)(hkpGenericConstraintData* self);
    /* 011 */ void (*buildJacobianCallback)(hkpGenericConstraintData* self, void* in);
    /* 012 */ void (*getConstraintInfo)(hkpGenericConstraintData* self, void* infoOut);
};
static_assert(sizeof(hkpGenericConstraintData_vtbl) == 0x98, "hkpGenericConstraintData vtable");

struct hkpGenericConstraintData : public hkpConstraintData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpGenericConstraintData();         // slot 000
    virtual bool isValid() override;                    // slot 00A  retail: sub_140b789b0
    virtual int32_t getType() override;                 // slot 00B  retail: sub_140b796a0
    virtual void getRuntimeInfo(bool wantRuntime, void* infoOut) override; // slot 00C  retail: sub_140b796b0
    virtual void buildJacobian(void* in, void* out) override; // slot 00F  retail: sub_140b79610
    virtual void getConstraintInfo(void* infoOut) override; // slot 012  retail: sub_140b79670

    // flat union member was: const hkpGenericConstraintData_vtbl* vtbl;    // classhdr: vtable access

    hkpBridgeAtoms atoms;                     // 18
    hkpGenericConstraintDataScheme scheme;    // 30

    // ---- class methods ----
    SKD_METHOD void getRuntimeInfo_140b796b0(void* unused__p, uint32_t* out); // sub_140b796b0
};

static_assert(sizeof(hkpGenericConstraintData) == 0x80, "hkpGenericConstraintData layout");
static_assert(offsetof(hkpGenericConstraintData, memSizeAndFlags) == 0x08, "hkpGenericConstraintData layout");
static_assert(offsetof(hkpGenericConstraintData, referenceCount) == 0x0A, "hkpGenericConstraintData layout");
static_assert(offsetof(hkpGenericConstraintData, userData) == 0x10, "hkpGenericConstraintData layout");
static_assert(offsetof(hkpGenericConstraintData, atoms) == 0x18, "hkpGenericConstraintData layout");
static_assert(offsetof(hkpGenericConstraintData, scheme) == 0x30, "hkpGenericConstraintData layout");
