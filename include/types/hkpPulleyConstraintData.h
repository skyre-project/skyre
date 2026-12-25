// hkpPulleyConstraintData -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432644d0), bases from its RTTI.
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
#include "types/hkpPulleyConstraintDataAtoms.h"
#include "types/hkpConstraintData.h"

struct hkpConstraintInstance;
struct hkpPulleyConstraintData;

struct hkpPulleyConstraintData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpPulleyConstraintData* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpPulleyConstraintData* self);
    /* 002 */ void (*calcContentStatistics)(hkpPulleyConstraintData* self, void* collector, void* class_);
    /* 003 */ void (*setMaxLinearImpulse)(hkpPulleyConstraintData* self, float maxImpulse);
    /* 004 */ void* getMaxLinearImpulse;  // src: HAVOK_SDK
    /* 005 */ void* setSolvingMethod;  // src: HAVOK_SDK
    /* 006 */ void* getInertiaStabilizationFactor;  // src: HAVOK_SDK
    /* 007 */ void* setInertiaStabilizationFactor;  // src: HAVOK_SDK
    /* 008 */ void (*setBodyToNotify)(hkpPulleyConstraintData* self, int32_t bodyIdx);
    /* 009 */ uint8_t (*getNotifiedBodyIndex)(hkpPulleyConstraintData* self);
    /* 00A */ bool (*isValid)(hkpPulleyConstraintData* self);
    /* 00B */ int32_t (*getType)(hkpPulleyConstraintData* self);
    /* 00C */ void (*getRuntimeInfo)(hkpPulleyConstraintData* self, bool wantRuntime, void* infoOut);
    /* 00D */ void* (*getSolverResults)(hkpPulleyConstraintData* self, void* runtime);
    /* 00E */ void (*addInstance)(hkpPulleyConstraintData* self, hkpConstraintInstance* constraint, void* runtime, int32_t sizeOfRuntime);
    /* 00F */ void (*buildJacobian)(hkpPulleyConstraintData* self, void* in, void* out);
    /* 010 */ bool (*isBuildJacobianCallbackRequired)(hkpPulleyConstraintData* self);
    /* 011 */ void (*buildJacobianCallback)(hkpPulleyConstraintData* self, void* in);
    /* 012 */ void (*getConstraintInfo)(hkpPulleyConstraintData* self, void* infoOut);
};
static_assert(sizeof(hkpPulleyConstraintData_vtbl) == 0x98, "hkpPulleyConstraintData vtable");

struct hkpPulleyConstraintData : public hkpConstraintData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpPulleyConstraintData();          // slot 000
    virtual bool isValid() override;                    // slot 00A  retail: sub_140b7a170
    virtual int32_t getType() override;                 // slot 00B  retail: sub_140b7a1a0
    virtual void getRuntimeInfo(bool wantRuntime, void* infoOut) override; // slot 00C  retail: sub_140b7a1d0
    virtual void getConstraintInfo(void* infoOut) override; // slot 012  retail: sub_140b7a1b0

    // flat union member was: const hkpPulleyConstraintData_vtbl* vtbl;     // classhdr: vtable access

    unsigned char _pad_18[0x8];
    hkpPulleyConstraintDataAtoms atoms;       // 20

    // ---- class methods ----
    SKD_METHOD hkpPulleyConstraintData* Construct_140b7a110(); // sub_140b7a110
    SKD_METHOD void getRuntimeInfo_140b7a1d0(bool wantRuntime, uint32_t* infoOut); // sub_140b7a1d0
};

static_assert(sizeof(hkpPulleyConstraintData) == 0x90, "hkpPulleyConstraintData layout");
static_assert(offsetof(hkpPulleyConstraintData, memSizeAndFlags) == 0x08, "hkpPulleyConstraintData layout");
static_assert(offsetof(hkpPulleyConstraintData, referenceCount) == 0x0A, "hkpPulleyConstraintData layout");
static_assert(offsetof(hkpPulleyConstraintData, userData) == 0x10, "hkpPulleyConstraintData layout");
static_assert(offsetof(hkpPulleyConstraintData, atoms) == 0x20, "hkpPulleyConstraintData layout");
