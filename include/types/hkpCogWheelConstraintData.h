// hkpCogWheelConstraintData -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143263210), bases from its RTTI.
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
#include "types/hkpCogWheelConstraintData__Atoms.h"
#include "types/hkpConstraintData.h"

struct hkpConstraintInstance;
struct hkpCogWheelConstraintData;

struct hkpCogWheelConstraintData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpCogWheelConstraintData* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpCogWheelConstraintData* self);
    /* 002 */ void (*calcContentStatistics)(hkpCogWheelConstraintData* self, void* collector, void* class_);
    /* 003 */ void (*setMaxLinearImpulse)(hkpCogWheelConstraintData* self, float maxImpulse);
    /* 004 */ void* getMaxLinearImpulse;  // src: HAVOK_SDK
    /* 005 */ void* setSolvingMethod;  // src: HAVOK_SDK
    /* 006 */ void* getInertiaStabilizationFactor;  // src: HAVOK_SDK
    /* 007 */ void* setInertiaStabilizationFactor;  // src: HAVOK_SDK
    /* 008 */ void (*setBodyToNotify)(hkpCogWheelConstraintData* self, int32_t bodyIdx);
    /* 009 */ uint8_t (*getNotifiedBodyIndex)(hkpCogWheelConstraintData* self);
    /* 00A */ bool (*isValid)(hkpCogWheelConstraintData* self);
    /* 00B */ int32_t (*getType)(hkpCogWheelConstraintData* self);
    /* 00C */ void (*getRuntimeInfo)(hkpCogWheelConstraintData* self, bool wantRuntime, void* infoOut);
    /* 00D */ void* (*getSolverResults)(hkpCogWheelConstraintData* self, void* runtime);
    /* 00E */ void (*addInstance)(hkpCogWheelConstraintData* self, hkpConstraintInstance* constraint, void* runtime, int32_t sizeOfRuntime);
    /* 00F */ void (*buildJacobian)(hkpCogWheelConstraintData* self, void* in, void* out);
    /* 010 */ bool (*isBuildJacobianCallbackRequired)(hkpCogWheelConstraintData* self);
    /* 011 */ void (*buildJacobianCallback)(hkpCogWheelConstraintData* self, void* in);
    /* 012 */ void (*getConstraintInfo)(hkpCogWheelConstraintData* self, void* infoOut);
};
static_assert(sizeof(hkpCogWheelConstraintData_vtbl) == 0x98, "hkpCogWheelConstraintData vtable");

struct hkpCogWheelConstraintData : public hkpConstraintData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpCogWheelConstraintData();        // slot 000
    virtual bool isValid() override;                    // slot 00A  retail: sub_140b726d0
    virtual int32_t getType() override;                 // slot 00B  retail: sub_140b72780
    virtual void getRuntimeInfo(bool wantRuntime, void* infoOut) override; // slot 00C  retail: sub_140b727b0
    virtual void getConstraintInfo(void* infoOut) override; // slot 012  retail: sub_140b72790

    // flat union member was: const hkpCogWheelConstraintData_vtbl* vtbl;   // classhdr: vtable access

    unsigned char _pad_18[0x8];
    hkpCogWheelConstraintData__Atoms atoms;   // 20
};

static_assert(sizeof(hkpCogWheelConstraintData) == 0xC0, "hkpCogWheelConstraintData layout");
static_assert(offsetof(hkpCogWheelConstraintData, memSizeAndFlags) == 0x08, "hkpCogWheelConstraintData layout");
static_assert(offsetof(hkpCogWheelConstraintData, referenceCount) == 0x0A, "hkpCogWheelConstraintData layout");
static_assert(offsetof(hkpCogWheelConstraintData, userData) == 0x10, "hkpCogWheelConstraintData layout");
static_assert(offsetof(hkpCogWheelConstraintData, atoms) == 0x20, "hkpCogWheelConstraintData layout");
