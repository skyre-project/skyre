// hkpPointToPlaneConstraintData -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432635d0), bases from its RTTI.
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
#include "types/hkpPointToPlaneConstraintData__Atoms.h"
#include "types/hkpConstraintData.h"

struct hkpConstraintInstance;
struct hkpPointToPlaneConstraintData;

struct hkpPointToPlaneConstraintData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpPointToPlaneConstraintData* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpPointToPlaneConstraintData* self);
    /* 002 */ void (*calcContentStatistics)(hkpPointToPlaneConstraintData* self, void* collector, void* class_);
    /* 003 */ void (*setMaxLinearImpulse)(hkpPointToPlaneConstraintData* self, float maxImpulse);
    /* 004 */ void* getMaxLinearImpulse;  // src: HAVOK_SDK
    /* 005 */ void* setSolvingMethod;  // src: HAVOK_SDK
    /* 006 */ void* getInertiaStabilizationFactor;  // src: HAVOK_SDK
    /* 007 */ void* setInertiaStabilizationFactor;  // src: HAVOK_SDK
    /* 008 */ void (*setBodyToNotify)(hkpPointToPlaneConstraintData* self, int32_t bodyIdx);
    /* 009 */ uint8_t (*getNotifiedBodyIndex)(hkpPointToPlaneConstraintData* self);
    /* 00A */ bool (*isValid)(hkpPointToPlaneConstraintData* self);
    /* 00B */ int32_t (*getType)(hkpPointToPlaneConstraintData* self);
    /* 00C */ void (*getRuntimeInfo)(hkpPointToPlaneConstraintData* self, bool wantRuntime, void* infoOut);
    /* 00D */ void* (*getSolverResults)(hkpPointToPlaneConstraintData* self, void* runtime);
    /* 00E */ void (*addInstance)(hkpPointToPlaneConstraintData* self, hkpConstraintInstance* constraint, void* runtime, int32_t sizeOfRuntime);
    /* 00F */ void (*buildJacobian)(hkpPointToPlaneConstraintData* self, void* in, void* out);
    /* 010 */ bool (*isBuildJacobianCallbackRequired)(hkpPointToPlaneConstraintData* self);
    /* 011 */ void (*buildJacobianCallback)(hkpPointToPlaneConstraintData* self, void* in);
    /* 012 */ void (*getConstraintInfo)(hkpPointToPlaneConstraintData* self, void* infoOut);
};
static_assert(sizeof(hkpPointToPlaneConstraintData_vtbl) == 0x98, "hkpPointToPlaneConstraintData vtable");

struct hkpPointToPlaneConstraintData : public hkpConstraintData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpPointToPlaneConstraintData();    // slot 000
    virtual bool isValid() override;                    // slot 00A  retail: sub_140b743b0
    virtual int32_t getType() override;                 // slot 00B  retail: sub_140b74420
    virtual void getRuntimeInfo(bool wantRuntime, void* infoOut) override; // slot 00C  retail: sub_140b74450
    virtual void getConstraintInfo(void* infoOut) override; // slot 012  retail: sub_140b74430

    // flat union member was: const hkpPointToPlaneConstraintData_vtbl* vtbl; // classhdr: vtable access

    unsigned char _pad_18[0x8];
    hkpPointToPlaneConstraintData__Atoms atoms; // 20

    // ---- class methods ----
    SKD_METHOD void* Construct_140b73f00();             // sub_140b73f00
    SKD_METHOD void setInBodySpace(void* pivotA__p, void* pivotB__p, void* planeNormalB__p); // sub_140b741e0
    SKD_METHOD void getRuntimeInfo_140b74450(bool wantRuntime, uint32_t* infoOut); // sub_140b74450
};

static_assert(sizeof(hkpPointToPlaneConstraintData) == 0xC0, "hkpPointToPlaneConstraintData layout");
static_assert(offsetof(hkpPointToPlaneConstraintData, memSizeAndFlags) == 0x08, "hkpPointToPlaneConstraintData layout");
static_assert(offsetof(hkpPointToPlaneConstraintData, referenceCount) == 0x0A, "hkpPointToPlaneConstraintData layout");
static_assert(offsetof(hkpPointToPlaneConstraintData, userData) == 0x10, "hkpPointToPlaneConstraintData layout");
static_assert(offsetof(hkpPointToPlaneConstraintData, atoms) == 0x20, "hkpPointToPlaneConstraintData layout");
