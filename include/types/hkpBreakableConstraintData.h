// hkpBreakableConstraintData -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143263b30), bases from its RTTI.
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
struct hkpBreakableConstraintData;

struct hkpBreakableConstraintData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpBreakableConstraintData* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpBreakableConstraintData* self);
    /* 002 */ void (*calcContentStatistics)(hkpBreakableConstraintData* self, void* collector, void* class_);
    /* 003 */ void (*setMaxLinearImpulse)(hkpBreakableConstraintData* self, float maxImpulse);
    /* 004 */ void* getMaxLinearImpulse;  // src: HAVOK_SDK
    /* 005 */ void* setSolvingMethod;  // src: HAVOK_SDK
    /* 006 */ void* getInertiaStabilizationFactor;  // src: HAVOK_SDK
    /* 007 */ void* setInertiaStabilizationFactor;  // src: HAVOK_SDK
    /* 008 */ void (*setBodyToNotify)(hkpBreakableConstraintData* self, int32_t bodyIdx);
    /* 009 */ uint8_t (*getNotifiedBodyIndex)(hkpBreakableConstraintData* self);
    /* 00A */ bool (*isValid)(hkpBreakableConstraintData* self);
    /* 00B */ int32_t (*getType)(hkpBreakableConstraintData* self);
    /* 00C */ void (*getRuntimeInfo)(hkpBreakableConstraintData* self, bool wantRuntime, void* infoOut);
    /* 00D */ void* (*getSolverResults)(hkpBreakableConstraintData* self, void* runtime);
    /* 00E */ void (*addInstance)(hkpBreakableConstraintData* self, hkpConstraintInstance* constraint, void* runtime, int32_t sizeOfRuntime);
    /* 00F */ void (*buildJacobian)(hkpBreakableConstraintData* self, void* in, void* out);
    /* 010 */ bool (*isBuildJacobianCallbackRequired)(hkpBreakableConstraintData* self);
    /* 011 */ void (*buildJacobianCallback)(hkpBreakableConstraintData* self, void* in);
    /* 012 */ void (*getConstraintInfo)(hkpBreakableConstraintData* self, void* infoOut);
};
static_assert(sizeof(hkpBreakableConstraintData_vtbl) == 0x98, "hkpBreakableConstraintData vtable");

struct hkpBreakableConstraintData : public hkpConstraintData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpBreakableConstraintData();       // slot 000
    virtual bool isValid() override;                    // slot 00A  retail: sub_140b761b0
    virtual int32_t getType() override;                 // slot 00B  retail: sub_140b761e0
    virtual void getRuntimeInfo(bool wantRuntime, void* infoOut) override; // slot 00C  retail: sub_140b761f0
    virtual void buildJacobian(void* in, void* out) override; // slot 00F  retail: sub_140b76270
    virtual bool isBuildJacobianCallbackRequired() override; // slot 010  retail: sub_140b76820
    virtual void buildJacobianCallback(void* in) override; // slot 011  retail: sub_140b76390
    virtual void getConstraintInfo(void* infoOut) override; // slot 012  retail: sub_140b76710

    // flat union member was: const hkpBreakableConstraintData_vtbl* vtbl;  // classhdr: vtable access

    hkpBridgeAtoms atoms;                     // 18
    hkpConstraintData* constraintData;        // 30
    uint16_t childRuntimeSize;                // 38
    uint16_t childNumSolverResults;           // 3A
    float solverResultLimit;                  // 3C
    bool removeWhenBroken;                    // 40
    bool revertBackVelocityOnBreak;           // 41
    unsigned char _pad_42[0x6];
};

static_assert(sizeof(hkpBreakableConstraintData) == 0x48, "hkpBreakableConstraintData layout");
static_assert(offsetof(hkpBreakableConstraintData, memSizeAndFlags) == 0x08, "hkpBreakableConstraintData layout");
static_assert(offsetof(hkpBreakableConstraintData, referenceCount) == 0x0A, "hkpBreakableConstraintData layout");
static_assert(offsetof(hkpBreakableConstraintData, userData) == 0x10, "hkpBreakableConstraintData layout");
static_assert(offsetof(hkpBreakableConstraintData, atoms) == 0x18, "hkpBreakableConstraintData layout");
static_assert(offsetof(hkpBreakableConstraintData, constraintData) == 0x30, "hkpBreakableConstraintData layout");
static_assert(offsetof(hkpBreakableConstraintData, childRuntimeSize) == 0x38, "hkpBreakableConstraintData layout");
static_assert(offsetof(hkpBreakableConstraintData, childNumSolverResults) == 0x3A, "hkpBreakableConstraintData layout");
static_assert(offsetof(hkpBreakableConstraintData, solverResultLimit) == 0x3C, "hkpBreakableConstraintData layout");
static_assert(offsetof(hkpBreakableConstraintData, removeWhenBroken) == 0x40, "hkpBreakableConstraintData layout");
static_assert(offsetof(hkpBreakableConstraintData, revertBackVelocityOnBreak) == 0x41, "hkpBreakableConstraintData layout");
