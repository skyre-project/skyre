// hkpPointToPathConstraintData -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143263500), bases from its RTTI.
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

struct hkpConstraintInstance;
struct hkpParametricCurve;
struct hkpPointToPathConstraintData;

struct hkpPointToPathConstraintData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpPointToPathConstraintData* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpPointToPathConstraintData* self);
    /* 002 */ void (*calcContentStatistics)(hkpPointToPathConstraintData* self, void* collector, void* class_);
    /* 003 */ void (*setMaxLinearImpulse)(hkpPointToPathConstraintData* self, float maxImpulse);
    /* 004 */ void* getMaxLinearImpulse;  // src: HAVOK_SDK
    /* 005 */ void* setSolvingMethod;  // src: HAVOK_SDK
    /* 006 */ void* getInertiaStabilizationFactor;  // src: HAVOK_SDK
    /* 007 */ void* setInertiaStabilizationFactor;  // src: HAVOK_SDK
    /* 008 */ void (*setBodyToNotify)(hkpPointToPathConstraintData* self, int32_t bodyIdx);
    /* 009 */ uint8_t (*getNotifiedBodyIndex)(hkpPointToPathConstraintData* self);
    /* 00A */ bool (*isValid)(hkpPointToPathConstraintData* self);
    /* 00B */ int32_t (*getType)(hkpPointToPathConstraintData* self);
    /* 00C */ void (*getRuntimeInfo)(hkpPointToPathConstraintData* self, bool wantRuntime, void* infoOut);
    /* 00D */ void* (*getSolverResults)(hkpPointToPathConstraintData* self, void* runtime);
    /* 00E */ void (*addInstance)(hkpPointToPathConstraintData* self, hkpConstraintInstance* constraint, void* runtime, int32_t sizeOfRuntime);
    /* 00F */ void (*buildJacobian)(hkpPointToPathConstraintData* self, void* in, void* out);
    /* 010 */ bool (*isBuildJacobianCallbackRequired)(hkpPointToPathConstraintData* self);
    /* 011 */ void (*buildJacobianCallback)(hkpPointToPathConstraintData* self, void* in);
    /* 012 */ void (*getConstraintInfo)(hkpPointToPathConstraintData* self, void* infoOut);
};
static_assert(sizeof(hkpPointToPathConstraintData_vtbl) == 0x98, "hkpPointToPathConstraintData vtable");

struct hkpPointToPathConstraintData : public hkpConstraintData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpPointToPathConstraintData();     // slot 000
    virtual bool isValid() override;                    // slot 00A  retail: sub_140b739c0
    virtual int32_t getType() override;                 // slot 00B  retail: sub_140b73a30
    virtual void getRuntimeInfo(bool wantRuntime, void* infoOut) override; // slot 00C  retail: sub_140b73a40
    virtual void buildJacobian(void* in, void* out) override; // slot 00F  retail: sub_140b73a80
    virtual void getConstraintInfo(void* infoOut) override; // slot 012  retail: sub_140b73ed0

    // flat union member was: const hkpPointToPathConstraintData_vtbl* vtbl; // classhdr: vtable access

    hkpBridgeAtoms atoms;                     // 18
    hkpParametricCurve* path;                 // 30
    float maxFrictionForce;                   // 38
    int8_t angularConstrainedDOF;             // 3C
    unsigned char _pad_3D[0x3];
    clib::hkTransformf transform_OS_KS[2];    // 40
};

static_assert(sizeof(hkpPointToPathConstraintData) == 0xC0, "hkpPointToPathConstraintData layout");
static_assert(offsetof(hkpPointToPathConstraintData, memSizeAndFlags) == 0x08, "hkpPointToPathConstraintData layout");
static_assert(offsetof(hkpPointToPathConstraintData, referenceCount) == 0x0A, "hkpPointToPathConstraintData layout");
static_assert(offsetof(hkpPointToPathConstraintData, userData) == 0x10, "hkpPointToPathConstraintData layout");
static_assert(offsetof(hkpPointToPathConstraintData, atoms) == 0x18, "hkpPointToPathConstraintData layout");
static_assert(offsetof(hkpPointToPathConstraintData, path) == 0x30, "hkpPointToPathConstraintData layout");
static_assert(offsetof(hkpPointToPathConstraintData, maxFrictionForce) == 0x38, "hkpPointToPathConstraintData layout");
static_assert(offsetof(hkpPointToPathConstraintData, angularConstrainedDOF) == 0x3C, "hkpPointToPathConstraintData layout");
static_assert(offsetof(hkpPointToPathConstraintData, transform_OS_KS) == 0x40, "hkpPointToPathConstraintData layout");
