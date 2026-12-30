// hkpStiffSpringChainData -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143263e70), bases from its RTTI.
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

struct hkpConstraintInstance;
struct hkpStiffSpringChainData__ConstraintInfo;
struct hkpStiffSpringChainData;

struct hkpStiffSpringChainData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpStiffSpringChainData* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpStiffSpringChainData* self);
    /* 002 */ void (*calcContentStatistics)(hkpStiffSpringChainData* self, void* collector, void* class_);
    /* 003 */ void (*setMaxLinearImpulse)(hkpStiffSpringChainData* self, float maxImpulse);
    /* 004 */ void* getMaxLinearImpulse;  // src: HAVOK_SDK
    /* 005 */ void* setSolvingMethod;  // src: HAVOK_SDK
    /* 006 */ void* getInertiaStabilizationFactor;  // src: HAVOK_SDK
    /* 007 */ void* setInertiaStabilizationFactor;  // src: HAVOK_SDK
    /* 008 */ void (*setBodyToNotify)(hkpStiffSpringChainData* self, int32_t bodyIdx);
    /* 009 */ uint8_t (*getNotifiedBodyIndex)(hkpStiffSpringChainData* self);
    /* 00A */ bool (*isValid)(hkpStiffSpringChainData* self);
    /* 00B */ int32_t (*getType)(hkpStiffSpringChainData* self);
    /* 00C */ void (*getRuntimeInfo)(hkpStiffSpringChainData* self, bool wantRuntime, void* infoOut);
    /* 00D */ void* (*getSolverResults)(hkpStiffSpringChainData* self, void* runtime);
    /* 00E */ void (*addInstance)(hkpStiffSpringChainData* self, hkpConstraintInstance* constraint, void* runtime, int32_t sizeOfRuntime);
    /* 00F */ void (*buildJacobian)(hkpStiffSpringChainData* self, void* in, void* out);
    /* 010 */ bool (*isBuildJacobianCallbackRequired)(hkpStiffSpringChainData* self);
    /* 011 */ void (*buildJacobianCallback)(hkpStiffSpringChainData* self, void* in);
    /* 012 */ void (*getConstraintInfo)(hkpStiffSpringChainData* self, void* infoOut);
    /* 013 */ int32_t (*getNumConstraintInfos)(hkpStiffSpringChainData* self);
};
static_assert(sizeof(hkpStiffSpringChainData_vtbl) == 0xA0, "hkpStiffSpringChainData vtable");

struct hkpStiffSpringChainData : public hkpConstraintChainData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpStiffSpringChainData();          // slot 000
    virtual bool isValid() override;                    // slot 00A  retail: sub_140b783a0
    virtual int32_t getType() override;                 // slot 00B  retail: sub_140b77d50
    virtual void getRuntimeInfo(bool wantRuntime, void* infoOut) override; // slot 00C  retail: sub_140b78290
    virtual void buildJacobian(void* in, void* out) override; // slot 00F  retail: sub_140b77df0
    virtual void getConstraintInfo(void* infoOut) override; // slot 012  retail: sub_140b78250
    virtual int32_t getNumConstraintInfos() override;   // slot 013  retail: sub_140b78390

    // flat union member was: const hkpStiffSpringChainData_vtbl* vtbl;     // classhdr: vtable access

    hkpBridgeAtoms atoms;                     // 18
    clib::hkArrayOf<hkpStiffSpringChainData__ConstraintInfo> infos; // 30
    float tau;                                // 40
    float damping;                            // 44
    float cfm;                                // 48
    unsigned char _pad_4C[0x4];

    // ---- class methods ----
    SKD_METHOD void getRuntimeInfo_140b78290(bool wantInfo /* src: GUESS (medium) */, uint32_t* runtimeInfo /* src: GUESS (medium) */); // sub_140b78290
};

static_assert(sizeof(hkpStiffSpringChainData) == 0x50, "hkpStiffSpringChainData layout");
static_assert(offsetof(hkpStiffSpringChainData, memSizeAndFlags) == 0x08, "hkpStiffSpringChainData layout");
static_assert(offsetof(hkpStiffSpringChainData, referenceCount) == 0x0A, "hkpStiffSpringChainData layout");
static_assert(offsetof(hkpStiffSpringChainData, userData) == 0x10, "hkpStiffSpringChainData layout");
static_assert(offsetof(hkpStiffSpringChainData, atoms) == 0x18, "hkpStiffSpringChainData layout");
static_assert(offsetof(hkpStiffSpringChainData, infos) == 0x30, "hkpStiffSpringChainData layout");
static_assert(offsetof(hkpStiffSpringChainData, tau) == 0x40, "hkpStiffSpringChainData layout");
static_assert(offsetof(hkpStiffSpringChainData, damping) == 0x44, "hkpStiffSpringChainData layout");
static_assert(offsetof(hkpStiffSpringChainData, cfm) == 0x48, "hkpStiffSpringChainData layout");
