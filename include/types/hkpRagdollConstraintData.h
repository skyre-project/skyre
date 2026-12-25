// hkpRagdollConstraintData -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143263840), bases from its RTTI.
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
#include "types/hkpRagdollConstraintData__Atoms.h"
#include "types/hkpConstraintData.h"

struct hkpConstraintInstance;
struct hkpRagdollConstraintData;

struct hkpRagdollConstraintData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpRagdollConstraintData* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpRagdollConstraintData* self);
    /* 002 */ void (*calcContentStatistics)(hkpRagdollConstraintData* self, void* collector, void* class_);
    /* 003 */ void (*setMaxLinearImpulse)(hkpRagdollConstraintData* self, float maxImpulse);
    /* 004 */ void* getMaxLinearImpulse;  // src: HAVOK_SDK
    /* 005 */ void* setSolvingMethod;  // src: HAVOK_SDK
    /* 006 */ void* getInertiaStabilizationFactor;  // src: HAVOK_SDK
    /* 007 */ void* setInertiaStabilizationFactor;  // src: HAVOK_SDK
    /* 008 */ void (*setBodyToNotify)(hkpRagdollConstraintData* self, int32_t bodyIdx);
    /* 009 */ uint8_t (*getNotifiedBodyIndex)(hkpRagdollConstraintData* self);
    /* 00A */ bool (*isValid)(hkpRagdollConstraintData* self);
    /* 00B */ int32_t (*getType)(hkpRagdollConstraintData* self);
    /* 00C */ void (*getRuntimeInfo)(hkpRagdollConstraintData* self, bool wantRuntime, void* infoOut);
    /* 00D */ void* (*getSolverResults)(hkpRagdollConstraintData* self, void* runtime);
    /* 00E */ void (*addInstance)(hkpRagdollConstraintData* self, hkpConstraintInstance* constraint, void* runtime, int32_t sizeOfRuntime);
    /* 00F */ void (*buildJacobian)(hkpRagdollConstraintData* self, void* in, void* out);
    /* 010 */ bool (*isBuildJacobianCallbackRequired)(hkpRagdollConstraintData* self);
    /* 011 */ void (*buildJacobianCallback)(hkpRagdollConstraintData* self, void* in);
    /* 012 */ void (*getConstraintInfo)(hkpRagdollConstraintData* self, void* infoOut);
};
static_assert(sizeof(hkpRagdollConstraintData_vtbl) == 0x98, "hkpRagdollConstraintData vtable");

struct hkpRagdollConstraintData : public hkpConstraintData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpRagdollConstraintData();         // slot 000
    virtual void setMaxLinearImpulse(float maxImpulse) override; // slot 003  retail: sub_140b656b0
    virtual void getMaxLinearImpulse() override;        // slot 004  retail: sub_140b656c0
    virtual void setSolvingMethod() override;           // slot 005  retail: sub_140b65700
    virtual void getInertiaStabilizationFactor() override; // slot 006  retail: sub_140b65730
    virtual void setInertiaStabilizationFactor() override; // slot 007  retail: sub_140b65750
    virtual void setBodyToNotify(int32_t bodyIdx) override; // slot 008  retail: sub_140b656d0
    virtual uint8_t getNotifiedBodyIndex() override;    // slot 009  retail: sub_140b656f0
    virtual bool isValid() override;                    // slot 00A  retail: sub_140b658d0
    virtual int32_t getType() override;                 // slot 00B  retail: sub_140b659b0
    virtual void getRuntimeInfo(bool wantRuntime, void* infoOut) override; // slot 00C  retail: sub_140b659e0
    virtual void getConstraintInfo(void* infoOut) override; // slot 012  retail: sub_140b659c0

    // flat union member was: const hkpRagdollConstraintData_vtbl* vtbl;    // classhdr: vtable access

    unsigned char _pad_18[0x8];
    hkpRagdollConstraintData__Atoms atoms;    // 20
};

static_assert(sizeof(hkpRagdollConstraintData) == 0x180, "hkpRagdollConstraintData layout");
static_assert(offsetof(hkpRagdollConstraintData, memSizeAndFlags) == 0x08, "hkpRagdollConstraintData layout");
static_assert(offsetof(hkpRagdollConstraintData, referenceCount) == 0x0A, "hkpRagdollConstraintData layout");
static_assert(offsetof(hkpRagdollConstraintData, userData) == 0x10, "hkpRagdollConstraintData layout");
static_assert(offsetof(hkpRagdollConstraintData, atoms) == 0x20, "hkpRagdollConstraintData layout");
