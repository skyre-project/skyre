// hkpWheelConstraintData -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432639e0), bases from its RTTI.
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
#include "types/hkpWheelConstraintData__Atoms.h"
#include "types/hkpConstraintData.h"

struct hkpConstraintInstance;
struct hkpWheelConstraintData;

struct hkpWheelConstraintData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpWheelConstraintData* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpWheelConstraintData* self);
    /* 002 */ void (*calcContentStatistics)(hkpWheelConstraintData* self, void* collector, void* class_);
    /* 003 */ void (*setMaxLinearImpulse)(hkpWheelConstraintData* self, float maxImpulse);
    /* 004 */ void* getMaxLinearImpulse;  // src: HAVOK_SDK
    /* 005 */ void* setSolvingMethod;  // src: HAVOK_SDK
    /* 006 */ void* getInertiaStabilizationFactor;  // src: HAVOK_SDK
    /* 007 */ void* setInertiaStabilizationFactor;  // src: HAVOK_SDK
    /* 008 */ void (*setBodyToNotify)(hkpWheelConstraintData* self, int32_t bodyIdx);
    /* 009 */ uint8_t (*getNotifiedBodyIndex)(hkpWheelConstraintData* self);
    /* 00A */ bool (*isValid)(hkpWheelConstraintData* self);
    /* 00B */ int32_t (*getType)(hkpWheelConstraintData* self);
    /* 00C */ void (*getRuntimeInfo)(hkpWheelConstraintData* self, bool wantRuntime, void* infoOut);
    /* 00D */ void* (*getSolverResults)(hkpWheelConstraintData* self, void* runtime);
    /* 00E */ void (*addInstance)(hkpWheelConstraintData* self, hkpConstraintInstance* constraint, void* runtime, int32_t sizeOfRuntime);
    /* 00F */ void (*buildJacobian)(hkpWheelConstraintData* self, void* in, void* out);
    /* 010 */ bool (*isBuildJacobianCallbackRequired)(hkpWheelConstraintData* self);
    /* 011 */ void (*buildJacobianCallback)(hkpWheelConstraintData* self, void* in);
    /* 012 */ void (*getConstraintInfo)(hkpWheelConstraintData* self, void* infoOut);
};
static_assert(sizeof(hkpWheelConstraintData_vtbl) == 0x98, "hkpWheelConstraintData vtable");

struct hkpWheelConstraintData : public hkpConstraintData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpWheelConstraintData();           // slot 000
    virtual bool isValid() override;                    // slot 00A  retail: sub_140b75c00
    virtual int32_t getType() override;                 // slot 00B  retail: sub_140b75dc0
    virtual void getRuntimeInfo(bool wantRuntime, void* infoOut) override; // slot 00C  retail: sub_140b75df0
    virtual void getConstraintInfo(void* infoOut) override; // slot 012  retail: sub_140b75dd0

    // flat union member was: const hkpWheelConstraintData_vtbl* vtbl;      // classhdr: vtable access

    unsigned char _pad_18[0x8];
    hkpWheelConstraintData__Atoms atoms;      // 20
    clib::hkVector4f initialAxleInB;          // 150
    clib::hkVector4f initialSteeringAxisInB;  // 160

    // ---- class methods ----
    SKD_METHOD void setInBodySpace(void* pivotA__p, void* pivotB__p, void* axleA__p, void* axleB__p, void* suspensionAxisB__p, void* steeringAxisB__p); // sub_140b757f0
    SKD_METHOD void getRuntimeInfo_140b75df0(bool wantRuntime, uint32_t* infoOut); // sub_140b75df0
};

static_assert(sizeof(hkpWheelConstraintData) == 0x170, "hkpWheelConstraintData layout");
static_assert(offsetof(hkpWheelConstraintData, memSizeAndFlags) == 0x08, "hkpWheelConstraintData layout");
static_assert(offsetof(hkpWheelConstraintData, referenceCount) == 0x0A, "hkpWheelConstraintData layout");
static_assert(offsetof(hkpWheelConstraintData, userData) == 0x10, "hkpWheelConstraintData layout");
static_assert(offsetof(hkpWheelConstraintData, atoms) == 0x20, "hkpWheelConstraintData layout");
static_assert(offsetof(hkpWheelConstraintData, initialAxleInB) == 0x150, "hkpWheelConstraintData layout");
static_assert(offsetof(hkpWheelConstraintData, initialSteeringAxisInB) == 0x160, "hkpWheelConstraintData layout");
