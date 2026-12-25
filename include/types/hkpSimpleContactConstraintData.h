// hkpSimpleContactConstraintData -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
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
#include "types/hkpDynamicsCpIdMgr.h"
#include "types/hkpConstraintData.h"

struct hkpConstraintInstance;
struct hkpSimpleContactConstraintAtom;
struct hkpSimpleContactConstraintData;

struct hkpSimpleContactConstraintData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpSimpleContactConstraintData* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpSimpleContactConstraintData* self);
    /* 002 */ void (*calcContentStatistics)(hkpSimpleContactConstraintData* self, void* collector, void* class_);
    /* 003 */ void (*setMaxLinearImpulse)(hkpSimpleContactConstraintData* self, float maxImpulse);
    /* 004 */ void* getMaxLinearImpulse;  // src: HAVOK_SDK
    /* 005 */ void* setSolvingMethod;  // src: HAVOK_SDK
    /* 006 */ void* getInertiaStabilizationFactor;  // src: HAVOK_SDK
    /* 007 */ void* setInertiaStabilizationFactor;  // src: HAVOK_SDK
    /* 008 */ void (*setBodyToNotify)(hkpSimpleContactConstraintData* self, int32_t bodyIdx);
    /* 009 */ uint8_t (*getNotifiedBodyIndex)(hkpSimpleContactConstraintData* self);
    /* 00A */ bool (*isValid)(hkpSimpleContactConstraintData* self);
    /* 00B */ int32_t (*getType)(hkpSimpleContactConstraintData* self);
    /* 00C */ void (*getRuntimeInfo)(hkpSimpleContactConstraintData* self, bool wantRuntime, void* infoOut);
    /* 00D */ void* (*getSolverResults)(hkpSimpleContactConstraintData* self, void* runtime);
    /* 00E */ void (*addInstance)(hkpSimpleContactConstraintData* self, hkpConstraintInstance* constraint, void* runtime, int32_t sizeOfRuntime);
    /* 00F */ void (*buildJacobian)(hkpSimpleContactConstraintData* self, void* in, void* out);
    /* 010 */ bool (*isBuildJacobianCallbackRequired)(hkpSimpleContactConstraintData* self);
    /* 011 */ void (*buildJacobianCallback)(hkpSimpleContactConstraintData* self, void* in);
    /* 012 */ void (*getConstraintInfo)(hkpSimpleContactConstraintData* self, void* infoOut);
    /* 013 */ void (*collisionResponseBeginCallback)(hkpSimpleContactConstraintData* self, void* cp, void* inA, void* velA, void* inB, void* velB);
    /* 014 */ void* collisionResponseEndCallback;  // src: HAVOK_SDK
};
static_assert(sizeof(hkpSimpleContactConstraintData_vtbl) == 0xA8, "hkpSimpleContactConstraintData vtable");

struct hkpSimpleContactConstraintData : public hkpConstraintData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpSimpleContactConstraintData();   // slot 000
    virtual bool isValid() override;                    // slot 00A  retail: sub_140b8cec0
    virtual int32_t getType() override;                 // slot 00B  retail: sub_140b8cf10
    virtual void getRuntimeInfo(bool wantRuntime, void* infoOut) override; // slot 00C  retail: sub_140b8cef0
    virtual void* getSolverResults(void* runtime) override; // slot 00D  retail: sub_140b8cf00
    virtual void getConstraintInfo(void* infoOut) override; // slot 012  retail: sub_140b8ced0
    virtual void collisionResponseBeginCallback(void* cp, void* inA, void* velA, void* inB, void* velB); // slot 013
    virtual void collisionResponseEndCallback();        // slot 014  signature unknown

    // flat union member was: const hkpSimpleContactConstraintData_vtbl* vtbl; // classhdr: vtable access

    hkpDynamicsCpIdMgr idMgrA;                // 18
    void* clientData;                         // 30
    hkpConstraintInstance* constraint;        // 38
    hkpSimpleContactConstraintAtom* atom;     // 40
    int32_t atomSize;                         // 48
    unsigned char _pad_4C[0x4];
};

static_assert(sizeof(hkpSimpleContactConstraintData) == 0x50, "hkpSimpleContactConstraintData layout");
static_assert(offsetof(hkpSimpleContactConstraintData, memSizeAndFlags) == 0x08, "hkpSimpleContactConstraintData layout");
static_assert(offsetof(hkpSimpleContactConstraintData, referenceCount) == 0x0A, "hkpSimpleContactConstraintData layout");
static_assert(offsetof(hkpSimpleContactConstraintData, userData) == 0x10, "hkpSimpleContactConstraintData layout");
static_assert(offsetof(hkpSimpleContactConstraintData, idMgrA) == 0x18, "hkpSimpleContactConstraintData layout");
static_assert(offsetof(hkpSimpleContactConstraintData, clientData) == 0x30, "hkpSimpleContactConstraintData layout");
static_assert(offsetof(hkpSimpleContactConstraintData, constraint) == 0x38, "hkpSimpleContactConstraintData layout");
static_assert(offsetof(hkpSimpleContactConstraintData, atom) == 0x40, "hkpSimpleContactConstraintData layout");
static_assert(offsetof(hkpSimpleContactConstraintData, atomSize) == 0x48, "hkpSimpleContactConstraintData layout");
