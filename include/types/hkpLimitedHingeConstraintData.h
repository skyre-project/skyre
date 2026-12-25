// hkpLimitedHingeConstraintData -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432633b0), bases from its RTTI.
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
#include "types/hkpLimitedHingeConstraintData__Atoms.h"
#include "types/hkpConstraintData.h"

struct hkpConstraintInstance;
struct hkpLimitedHingeConstraintData;

struct hkpLimitedHingeConstraintData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpLimitedHingeConstraintData* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpLimitedHingeConstraintData* self);
    /* 002 */ void (*calcContentStatistics)(hkpLimitedHingeConstraintData* self, void* collector, void* class_);
    /* 003 */ void (*setMaxLinearImpulse)(hkpLimitedHingeConstraintData* self, float maxImpulse);
    /* 004 */ void* getMaxLinearImpulse;  // src: HAVOK_SDK
    /* 005 */ void* setSolvingMethod;  // src: HAVOK_SDK
    /* 006 */ void* getInertiaStabilizationFactor;  // src: HAVOK_SDK
    /* 007 */ void* setInertiaStabilizationFactor;  // src: HAVOK_SDK
    /* 008 */ void (*setBodyToNotify)(hkpLimitedHingeConstraintData* self, int32_t bodyIdx);
    /* 009 */ uint8_t (*getNotifiedBodyIndex)(hkpLimitedHingeConstraintData* self);
    /* 00A */ bool (*isValid)(hkpLimitedHingeConstraintData* self);
    /* 00B */ int32_t (*getType)(hkpLimitedHingeConstraintData* self);
    /* 00C */ void (*getRuntimeInfo)(hkpLimitedHingeConstraintData* self, bool wantRuntime, void* infoOut);
    /* 00D */ void* (*getSolverResults)(hkpLimitedHingeConstraintData* self, void* runtime);
    /* 00E */ void (*addInstance)(hkpLimitedHingeConstraintData* self, hkpConstraintInstance* constraint, void* runtime, int32_t sizeOfRuntime);
    /* 00F */ void (*buildJacobian)(hkpLimitedHingeConstraintData* self, void* in, void* out);
    /* 010 */ bool (*isBuildJacobianCallbackRequired)(hkpLimitedHingeConstraintData* self);
    /* 011 */ void (*buildJacobianCallback)(hkpLimitedHingeConstraintData* self, void* in);
    /* 012 */ void (*getConstraintInfo)(hkpLimitedHingeConstraintData* self, void* infoOut);
};
static_assert(sizeof(hkpLimitedHingeConstraintData_vtbl) == 0x98, "hkpLimitedHingeConstraintData vtable");

struct hkpLimitedHingeConstraintData : public hkpConstraintData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpLimitedHingeConstraintData();    // slot 000
    virtual void setMaxLinearImpulse(float maxImpulse) override; // slot 003  retail: sub_140b64b60
    virtual void getMaxLinearImpulse() override;        // slot 004  retail: sub_140b64b70
    virtual void setSolvingMethod() override;           // slot 005  retail: sub_140b64cf0
    virtual void getInertiaStabilizationFactor() override; // slot 006  retail: sub_140b64d20
    virtual void setInertiaStabilizationFactor() override; // slot 007  retail: sub_140b64d40
    virtual void setBodyToNotify(int32_t bodyIdx) override; // slot 008  retail: sub_140b64b80
    virtual uint8_t getNotifiedBodyIndex() override;    // slot 009  retail: sub_140b64ba0
    virtual bool isValid() override;                    // slot 00A  retail: sub_140b64bb0
    virtual int32_t getType() override;                 // slot 00B  retail: sub_140b64d70
    virtual void getRuntimeInfo(bool wantRuntime, void* infoOut) override; // slot 00C  retail: sub_140b64da0
    virtual void getConstraintInfo(void* infoOut) override; // slot 012  retail: sub_140b64d80

    // flat union member was: const hkpLimitedHingeConstraintData_vtbl* vtbl; // classhdr: vtable access

    unsigned char _pad_18[0x8];
    hkpLimitedHingeConstraintData__Atoms atoms; // 20
};

static_assert(sizeof(hkpLimitedHingeConstraintData) == 0x110, "hkpLimitedHingeConstraintData layout");
static_assert(offsetof(hkpLimitedHingeConstraintData, memSizeAndFlags) == 0x08, "hkpLimitedHingeConstraintData layout");
static_assert(offsetof(hkpLimitedHingeConstraintData, referenceCount) == 0x0A, "hkpLimitedHingeConstraintData layout");
static_assert(offsetof(hkpLimitedHingeConstraintData, userData) == 0x10, "hkpLimitedHingeConstraintData layout");
static_assert(offsetof(hkpLimitedHingeConstraintData, atoms) == 0x20, "hkpLimitedHingeConstraintData layout");
