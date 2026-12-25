// hkpPoweredChainData -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143271a30), bases from its RTTI.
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
struct hkpPoweredChainData__ConstraintInfo;
struct hkpPoweredChainData;

struct hkpPoweredChainData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpPoweredChainData* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpPoweredChainData* self);
    /* 002 */ void (*calcContentStatistics)(hkpPoweredChainData* self, void* collector, void* class_);
    /* 003 */ void (*setMaxLinearImpulse)(hkpPoweredChainData* self, float maxImpulse);
    /* 004 */ void* getMaxLinearImpulse;  // src: HAVOK_SDK
    /* 005 */ void* setSolvingMethod;  // src: HAVOK_SDK
    /* 006 */ void* getInertiaStabilizationFactor;  // src: HAVOK_SDK
    /* 007 */ void* setInertiaStabilizationFactor;  // src: HAVOK_SDK
    /* 008 */ void (*setBodyToNotify)(hkpPoweredChainData* self, int32_t bodyIdx);
    /* 009 */ uint8_t (*getNotifiedBodyIndex)(hkpPoweredChainData* self);
    /* 00A */ bool (*isValid)(hkpPoweredChainData* self);
    /* 00B */ int32_t (*getType)(hkpPoweredChainData* self);
    /* 00C */ void (*getRuntimeInfo)(hkpPoweredChainData* self, bool wantRuntime, void* infoOut);
    /* 00D */ void* (*getSolverResults)(hkpPoweredChainData* self, void* runtime);
    /* 00E */ void (*addInstance)(hkpPoweredChainData* self, hkpConstraintInstance* constraint, void* runtime, int32_t sizeOfRuntime);
    /* 00F */ void (*buildJacobian)(hkpPoweredChainData* self, void* in, void* out);
    /* 010 */ bool (*isBuildJacobianCallbackRequired)(hkpPoweredChainData* self);
    /* 011 */ void (*buildJacobianCallback)(hkpPoweredChainData* self, void* in);
    /* 012 */ void (*getConstraintInfo)(hkpPoweredChainData* self, void* infoOut);
    /* 013 */ int32_t (*getNumConstraintInfos)(hkpPoweredChainData* self);
};
static_assert(sizeof(hkpPoweredChainData_vtbl) == 0xA0, "hkpPoweredChainData vtable");

struct hkpPoweredChainData : public hkpConstraintChainData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpPoweredChainData();              // slot 000
    virtual bool isValid() override;                    // slot 00A  retail: sub_140c363c0
    virtual int32_t getType() override;                 // slot 00B  retail: sub_140c356f0
    virtual void getRuntimeInfo(bool wantRuntime, void* infoOut) override; // slot 00C  retail: sub_140c362a0
    virtual void* getSolverResults(void* runtime) override; // slot 00D  retail: sub_140c363b0
    virtual void buildJacobian(void* in, void* out) override; // slot 00F  retail: sub_140c35870
    virtual void getConstraintInfo(void* infoOut) override; // slot 012  retail: sub_140c36250
    virtual int32_t getNumConstraintInfos() override;   // slot 013  retail: sub_140c363a0

    // flat union member was: const hkpPoweredChainData_vtbl* vtbl;         // classhdr: vtable access

    hkpBridgeAtoms atoms;                     // 18
    clib::hkArrayOf<hkpPoweredChainData__ConstraintInfo> infos; // 30
    float tau;                                // 40
    float damping;                            // 44
    float cfmLinAdd;                          // 48
    float cfmLinMul;                          // 4C
    float cfmAngAdd;                          // 50
    float cfmAngMul;                          // 54
    float maxErrorDistance;                   // 58
    unsigned char _pad_5C[0x4];

    // ---- class methods ----
    SKD_METHOD void getRuntimeInfo_140c362a0(void* unusedArg__p, uint32_t* out /* src: GUESS (medium) */); // sub_140c362a0
};

static_assert(sizeof(hkpPoweredChainData) == 0x60, "hkpPoweredChainData layout");
static_assert(offsetof(hkpPoweredChainData, memSizeAndFlags) == 0x08, "hkpPoweredChainData layout");
static_assert(offsetof(hkpPoweredChainData, referenceCount) == 0x0A, "hkpPoweredChainData layout");
static_assert(offsetof(hkpPoweredChainData, userData) == 0x10, "hkpPoweredChainData layout");
static_assert(offsetof(hkpPoweredChainData, atoms) == 0x18, "hkpPoweredChainData layout");
static_assert(offsetof(hkpPoweredChainData, infos) == 0x30, "hkpPoweredChainData layout");
static_assert(offsetof(hkpPoweredChainData, tau) == 0x40, "hkpPoweredChainData layout");
static_assert(offsetof(hkpPoweredChainData, damping) == 0x44, "hkpPoweredChainData layout");
static_assert(offsetof(hkpPoweredChainData, cfmLinAdd) == 0x48, "hkpPoweredChainData layout");
static_assert(offsetof(hkpPoweredChainData, cfmLinMul) == 0x4C, "hkpPoweredChainData layout");
static_assert(offsetof(hkpPoweredChainData, cfmAngAdd) == 0x50, "hkpPoweredChainData layout");
static_assert(offsetof(hkpPoweredChainData, cfmAngMul) == 0x54, "hkpPoweredChainData layout");
static_assert(offsetof(hkpPoweredChainData, maxErrorDistance) == 0x58, "hkpPoweredChainData layout");
