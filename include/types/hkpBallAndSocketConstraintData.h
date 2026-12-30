// hkpBallAndSocketConstraintData -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143263140), bases from its RTTI.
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
#include "types/hkpBallAndSocketConstraintData__Atoms.h"
#include "types/hkpConstraintData.h"

struct hkpConstraintInstance;
struct hkpBallAndSocketConstraintData;

struct hkpBallAndSocketConstraintData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpBallAndSocketConstraintData* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpBallAndSocketConstraintData* self);
    /* 002 */ void (*calcContentStatistics)(hkpBallAndSocketConstraintData* self, void* collector, void* class_);
    /* 003 */ void (*setMaxLinearImpulse)(hkpBallAndSocketConstraintData* self, float maxImpulse);
    /* 004 */ void* getMaxLinearImpulse;  // src: HAVOK_SDK
    /* 005 */ void* setSolvingMethod;  // src: HAVOK_SDK
    /* 006 */ void* getInertiaStabilizationFactor;  // src: HAVOK_SDK
    /* 007 */ void* setInertiaStabilizationFactor;  // src: HAVOK_SDK
    /* 008 */ void (*setBodyToNotify)(hkpBallAndSocketConstraintData* self, int32_t bodyIdx);
    /* 009 */ uint8_t (*getNotifiedBodyIndex)(hkpBallAndSocketConstraintData* self);
    /* 00A */ bool (*isValid)(hkpBallAndSocketConstraintData* self);
    /* 00B */ int32_t (*getType)(hkpBallAndSocketConstraintData* self);
    /* 00C */ void (*getRuntimeInfo)(hkpBallAndSocketConstraintData* self, bool wantRuntime, void* infoOut);
    /* 00D */ void* (*getSolverResults)(hkpBallAndSocketConstraintData* self, void* runtime);
    /* 00E */ void (*addInstance)(hkpBallAndSocketConstraintData* self, hkpConstraintInstance* constraint, void* runtime, int32_t sizeOfRuntime);
    /* 00F */ void (*buildJacobian)(hkpBallAndSocketConstraintData* self, void* in, void* out);
    /* 010 */ bool (*isBuildJacobianCallbackRequired)(hkpBallAndSocketConstraintData* self);
    /* 011 */ void (*buildJacobianCallback)(hkpBallAndSocketConstraintData* self, void* in);
    /* 012 */ void (*getConstraintInfo)(hkpBallAndSocketConstraintData* self, void* infoOut);
};
static_assert(sizeof(hkpBallAndSocketConstraintData_vtbl) == 0x98, "hkpBallAndSocketConstraintData vtable");

struct hkpBallAndSocketConstraintData : public hkpConstraintData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpBallAndSocketConstraintData();   // slot 000
    virtual void setMaxLinearImpulse(float maxImpulse) override; // slot 003  retail: sub_140b65c50
    virtual void getMaxLinearImpulse() override;        // slot 004  retail: sub_140b65c60
    virtual void setSolvingMethod() override;           // slot 005  retail: sub_140b65cd0
    virtual void getInertiaStabilizationFactor() override; // slot 006  retail: sub_140b65cf0
    virtual void setInertiaStabilizationFactor() override; // slot 007  retail: sub_140b65d00
    virtual void setBodyToNotify(int32_t bodyIdx) override; // slot 008  retail: sub_140b65c70
    virtual uint8_t getNotifiedBodyIndex() override;    // slot 009  retail: sub_140b65c90
    virtual bool isValid() override;                    // slot 00A  retail: sub_140b65ca0
    virtual int32_t getType() override;                 // slot 00B  retail: sub_140b65cc0
    virtual void getRuntimeInfo(bool wantRuntime, void* infoOut) override; // slot 00C  retail: sub_140b65d50
    virtual void getConstraintInfo(void* infoOut) override; // slot 012  retail: sub_140b65d30

    // flat union member was: const hkpBallAndSocketConstraintData_vtbl* vtbl; // classhdr: vtable access

    unsigned char _pad_18[0x8];
    hkpBallAndSocketConstraintData__Atoms atoms; // 20

    // ---- class methods ----
    SKD_METHOD void setBodyToNotify_140b65c70(uint8_t shift); // sub_140b65c70
    SKD_METHOD void setSolvingMethod_140b65cd0(int a2); // sub_140b65cd0
    SKD_METHOD int setInertiaStabilizationFactor_140b65d00(float factor /* src: GUESS (high) */); // sub_140b65d00
    SKD_METHOD void getRuntimeInfo_140b65d50(bool wantRuntime, uint32_t* infoOut); // sub_140b65d50
};

static_assert(sizeof(hkpBallAndSocketConstraintData) == 0x70, "hkpBallAndSocketConstraintData layout");
static_assert(offsetof(hkpBallAndSocketConstraintData, memSizeAndFlags) == 0x08, "hkpBallAndSocketConstraintData layout");
static_assert(offsetof(hkpBallAndSocketConstraintData, referenceCount) == 0x0A, "hkpBallAndSocketConstraintData layout");
static_assert(offsetof(hkpBallAndSocketConstraintData, userData) == 0x10, "hkpBallAndSocketConstraintData layout");
static_assert(offsetof(hkpBallAndSocketConstraintData, atoms) == 0x20, "hkpBallAndSocketConstraintData layout");
