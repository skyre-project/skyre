// hkpHingeConstraintData -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432632e0), bases from its RTTI.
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
#include "types/hkpHingeConstraintData__Atoms.h"
#include "types/hkpConstraintData.h"

struct hkpConstraintInstance;
struct hkpHingeConstraintData;

struct hkpHingeConstraintData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpHingeConstraintData* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpHingeConstraintData* self);
    /* 002 */ void (*calcContentStatistics)(hkpHingeConstraintData* self, void* collector, void* class_);
    /* 003 */ void (*setMaxLinearImpulse)(hkpHingeConstraintData* self, float maxImpulse);
    /* 004 */ void* getMaxLinearImpulse;  // src: HAVOK_SDK
    /* 005 */ void* setSolvingMethod;  // src: HAVOK_SDK
    /* 006 */ void* getInertiaStabilizationFactor;  // src: HAVOK_SDK
    /* 007 */ void* setInertiaStabilizationFactor;  // src: HAVOK_SDK
    /* 008 */ void (*setBodyToNotify)(hkpHingeConstraintData* self, int32_t bodyIdx);
    /* 009 */ uint8_t (*getNotifiedBodyIndex)(hkpHingeConstraintData* self);
    /* 00A */ bool (*isValid)(hkpHingeConstraintData* self);
    /* 00B */ int32_t (*getType)(hkpHingeConstraintData* self);
    /* 00C */ void (*getRuntimeInfo)(hkpHingeConstraintData* self, bool wantRuntime, void* infoOut);
    /* 00D */ void* (*getSolverResults)(hkpHingeConstraintData* self, void* runtime);
    /* 00E */ void (*addInstance)(hkpHingeConstraintData* self, hkpConstraintInstance* constraint, void* runtime, int32_t sizeOfRuntime);
    /* 00F */ void (*buildJacobian)(hkpHingeConstraintData* self, void* in, void* out);
    /* 010 */ bool (*isBuildJacobianCallbackRequired)(hkpHingeConstraintData* self);
    /* 011 */ void (*buildJacobianCallback)(hkpHingeConstraintData* self, void* in);
    /* 012 */ void (*getConstraintInfo)(hkpHingeConstraintData* self, void* infoOut);
};
static_assert(sizeof(hkpHingeConstraintData_vtbl) == 0x98, "hkpHingeConstraintData vtable");

struct hkpHingeConstraintData : public hkpConstraintData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpHingeConstraintData();           // slot 000
    virtual void setMaxLinearImpulse(float maxImpulse) override; // slot 003  retail: sub_140b63440
    virtual void getMaxLinearImpulse() override;        // slot 004  retail: sub_140b63450
    virtual void setSolvingMethod() override;           // slot 005  retail: sub_140b63540
    virtual void getInertiaStabilizationFactor() override; // slot 006  retail: sub_140b63570
    virtual void setInertiaStabilizationFactor() override; // slot 007  retail: sub_140b63590
    virtual void setBodyToNotify(int32_t bodyIdx) override; // slot 008  retail: sub_140b63460
    virtual uint8_t getNotifiedBodyIndex() override;    // slot 009  retail: sub_140b63480
    virtual bool isValid() override;                    // slot 00A  retail: sub_140b63490
    virtual int32_t getType() override;                 // slot 00B  retail: sub_140b63530
    virtual void getRuntimeInfo(bool wantRuntime, void* infoOut) override; // slot 00C  retail: sub_140b635e0
    virtual void getConstraintInfo(void* infoOut) override; // slot 012  retail: sub_140b635c0

    // flat union member was: const hkpHingeConstraintData_vtbl* vtbl;      // classhdr: vtable access

    unsigned char _pad_18[0x8];
    hkpHingeConstraintData__Atoms atoms;      // 20
};

static_assert(sizeof(hkpHingeConstraintData) == 0xE0, "hkpHingeConstraintData layout");
static_assert(offsetof(hkpHingeConstraintData, memSizeAndFlags) == 0x08, "hkpHingeConstraintData layout");
static_assert(offsetof(hkpHingeConstraintData, referenceCount) == 0x0A, "hkpHingeConstraintData layout");
static_assert(offsetof(hkpHingeConstraintData, userData) == 0x10, "hkpHingeConstraintData layout");
static_assert(offsetof(hkpHingeConstraintData, atoms) == 0x20, "hkpHingeConstraintData layout");
