// hkpBallSocketChainData -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143263c00), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkpConstraintChainData at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpConstraintChainData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpBridgeAtoms.h"
#include "types/hkpConstraintChainData.h"

struct hkpBallSocketChainData__ConstraintInfo;
struct hkpConstraintInstance;
struct hkpBallSocketChainData;

struct hkpBallSocketChainData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpBallSocketChainData* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpBallSocketChainData* self);
    /* 002 */ void (*calcContentStatistics)(hkpBallSocketChainData* self, void* collector, void* class_);
    /* 003 */ void (*setMaxLinearImpulse)(hkpBallSocketChainData* self, float maxImpulse);
    /* 004 */ void* getMaxLinearImpulse;  // src: HAVOK_SDK
    /* 005 */ void* setSolvingMethod;  // src: HAVOK_SDK
    /* 006 */ void* getInertiaStabilizationFactor;  // src: HAVOK_SDK
    /* 007 */ void* setInertiaStabilizationFactor;  // src: HAVOK_SDK
    /* 008 */ void (*setBodyToNotify)(hkpBallSocketChainData* self, int32_t bodyIdx);
    /* 009 */ uint8_t (*getNotifiedBodyIndex)(hkpBallSocketChainData* self);
    /* 00A */ bool (*isValid)(hkpBallSocketChainData* self);
    /* 00B */ int32_t (*getType)(hkpBallSocketChainData* self);
    /* 00C */ void (*getRuntimeInfo)(hkpBallSocketChainData* self, bool wantRuntime, void* infoOut);
    /* 00D */ void* (*getSolverResults)(hkpBallSocketChainData* self, void* runtime);
    /* 00E */ void (*addInstance)(hkpBallSocketChainData* self, hkpConstraintInstance* constraint, void* runtime, int32_t sizeOfRuntime);
    /* 00F */ void (*buildJacobian)(hkpBallSocketChainData* self, void* in, void* out);
    /* 010 */ bool (*isBuildJacobianCallbackRequired)(hkpBallSocketChainData* self);
    /* 011 */ void (*buildJacobianCallback)(hkpBallSocketChainData* self, void* in);
    /* 012 */ void (*getConstraintInfo)(hkpBallSocketChainData* self, void* infoOut);
    /* 013 */ int32_t (*getNumConstraintInfos)(hkpBallSocketChainData* self);
};
static_assert(sizeof(hkpBallSocketChainData_vtbl) == 0xA0, "hkpBallSocketChainData vtable");

struct hkpBallSocketChainData : public hkpConstraintChainData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpBallSocketChainData();           // slot 000
    virtual bool isValid() override;                    // slot 00A  retail: sub_140b76ef0
    virtual int32_t getType() override;                 // slot 00B  retail: sub_140b76910
    virtual void getRuntimeInfo(bool wantRuntime, void* infoOut) override; // slot 00C  retail: sub_140b76d40
    virtual void buildJacobian(void* in, void* out) override; // slot 00F  retail: sub_140b769a0
    virtual void getConstraintInfo(void* infoOut) override; // slot 012  retail: sub_140b76cf0
    virtual int32_t getNumConstraintInfos() override;   // slot 013  retail: sub_140b76ee0

    // flat union member was: const hkpBallSocketChainData_vtbl* vtbl;      // classhdr: vtable access

    hkpBridgeAtoms atoms;                     // 18
    clib::hkArrayOf<hkpBallSocketChainData__ConstraintInfo> infos; // 30
    float tau;                                // 40
    float damping;                            // 44
    float cfm;                                // 48
    float maxErrorDistance;                   // 4C

    // ---- class methods ----
    SKD_METHOD void getRuntimeInfo_140b76d40(bool wantRuntime, uint32_t* infoOut); // sub_140b76d40
};

static_assert(sizeof(hkpBallSocketChainData) == 0x50, "hkpBallSocketChainData layout");
static_assert(offsetof(hkpBallSocketChainData, memSizeAndFlags) == 0x08, "hkpBallSocketChainData layout");
static_assert(offsetof(hkpBallSocketChainData, referenceCount) == 0x0A, "hkpBallSocketChainData layout");
static_assert(offsetof(hkpBallSocketChainData, userData) == 0x10, "hkpBallSocketChainData layout");
static_assert(offsetof(hkpBallSocketChainData, atoms) == 0x18, "hkpBallSocketChainData layout");
static_assert(offsetof(hkpBallSocketChainData, infos) == 0x30, "hkpBallSocketChainData layout");
static_assert(offsetof(hkpBallSocketChainData, tau) == 0x40, "hkpBallSocketChainData layout");
static_assert(offsetof(hkpBallSocketChainData, damping) == 0x44, "hkpBallSocketChainData layout");
static_assert(offsetof(hkpBallSocketChainData, cfm) == 0x48, "hkpBallSocketChainData layout");
static_assert(offsetof(hkpBallSocketChainData, maxErrorDistance) == 0x4C, "hkpBallSocketChainData layout");
