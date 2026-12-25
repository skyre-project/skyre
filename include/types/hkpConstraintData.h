// hkpConstraintData -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143264550), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkReferencedObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkReferencedObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkReferencedObject.h"

struct hkpConstraintInstance;
struct hkpConstraintData;

struct hkpConstraintData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpConstraintData* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpConstraintData* self);
    /* 002 */ void (*calcContentStatistics)(hkpConstraintData* self, void* collector, void* class_);
    /* 003 */ void (*setMaxLinearImpulse)(hkpConstraintData* self, float maxImpulse);
    /* 004 */ void* getMaxLinearImpulse;  // src: HAVOK_SDK
    /* 005 */ void* setSolvingMethod;  // src: HAVOK_SDK
    /* 006 */ void* getInertiaStabilizationFactor;  // src: HAVOK_SDK
    /* 007 */ void* setInertiaStabilizationFactor;  // src: HAVOK_SDK
    /* 008 */ void (*setBodyToNotify)(hkpConstraintData* self, int32_t bodyIdx);
    /* 009 */ uint8_t (*getNotifiedBodyIndex)(hkpConstraintData* self);
    /* 00A */ bool (*isValid)(hkpConstraintData* self);
    /* 00B */ int32_t (*getType)(hkpConstraintData* self);
    /* 00C */ void (*getRuntimeInfo)(hkpConstraintData* self, bool wantRuntime, void* infoOut);
    /* 00D */ void* (*getSolverResults)(hkpConstraintData* self, void* runtime);
    /* 00E */ void (*addInstance)(hkpConstraintData* self, hkpConstraintInstance* constraint, void* runtime, int32_t sizeOfRuntime);
    /* 00F */ void (*buildJacobian)(hkpConstraintData* self, void* in, void* out);
    /* 010 */ bool (*isBuildJacobianCallbackRequired)(hkpConstraintData* self);
    /* 011 */ void (*buildJacobianCallback)(hkpConstraintData* self, void* in);
    /* 012 */ void (*getConstraintInfo)(hkpConstraintData* self, void* infoOut);
};
static_assert(sizeof(hkpConstraintData_vtbl) == 0x98, "hkpConstraintData vtable");

struct hkpConstraintData : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpConstraintData();                // slot 000
    virtual void setMaxLinearImpulse(float maxImpulse); // slot 003
    virtual void getMaxLinearImpulse();                 // slot 004  signature unknown
    virtual void setSolvingMethod();                    // slot 005  signature unknown
    virtual void getInertiaStabilizationFactor();       // slot 006  signature unknown
    virtual void setInertiaStabilizationFactor();       // slot 007  signature unknown
    virtual void setBodyToNotify(int32_t bodyIdx);      // slot 008
    virtual uint8_t getNotifiedBodyIndex();             // slot 009
    virtual bool isValid();                             // slot 00A
    virtual int32_t getType();                          // slot 00B
    virtual void getRuntimeInfo(bool wantRuntime, void* infoOut); // slot 00C
    virtual void* getSolverResults(void* runtime);      // slot 00D
    virtual void addInstance(hkpConstraintInstance* constraint, void* runtime, int32_t sizeOfRuntime); // slot 00E
    virtual void buildJacobian(void* in, void* out);    // slot 00F
    virtual bool isBuildJacobianCallbackRequired();     // slot 010
    virtual void buildJacobianCallback(void* in);       // slot 011
    virtual void getConstraintInfo(void* infoOut);      // slot 012

    // flat union member was: const hkpConstraintData_vtbl* vtbl;           // classhdr: vtable access

    uint64_t userData;                        // 10
};

static_assert(sizeof(hkpConstraintData) == 0x18, "hkpConstraintData layout");
static_assert(offsetof(hkpConstraintData, memSizeAndFlags) == 0x08, "hkpConstraintData layout");
static_assert(offsetof(hkpConstraintData, referenceCount) == 0x0A, "hkpConstraintData layout");
static_assert(offsetof(hkpConstraintData, userData) == 0x10, "hkpConstraintData layout");
