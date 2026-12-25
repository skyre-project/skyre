// hkpCollisionDispatcher -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkReferencedObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkReferencedObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpCollisionDispatcher__AgentFuncs.h"
#include "types/hkpCollisionDispatcher__Agent3FuncsIntern.h"
#include "types/hkpCollisionQualityInfo.h"
#include "types/hkReferencedObject.h"

struct hkpCollisionDispatcher__ShapeInheritance;
struct hkpContactMgrFactory;
struct hkpCollisionDispatcher;

struct hkpCollisionDispatcher_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpCollisionDispatcher* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpCollisionDispatcher* self);
    /* 002 */ void (*calcContentStatistics)(hkpCollisionDispatcher* self, void* collector, void* class_);
};
static_assert(sizeof(hkpCollisionDispatcher_vtbl) == 0x18, "hkpCollisionDispatcher vtable");

struct hkpCollisionDispatcher : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpCollisionDispatcher();           // slot 000
    virtual void calcContentStatistics(void* a2, void* classData) override; // slot 002  retail: sub_140b35a30

    // flat union member was: const hkpCollisionDispatcher_vtbl* vtbl;      // classhdr: vtable access

    void* defaultCollisionAgent;              // 10
    hkpContactMgrFactory* contactMgrFactory[8][8]; // 18
    unsigned char _pad_218[0x8];
    uint32_t hasAlternateType[32];            // 220
    int32_t numAgent2Types;                   // 2A0
    unsigned char _pad_2A4[0xC];
    uint8_t agent2Types[32][32];              // 2B0
    uint8_t agent2TypesPred[32][32];          // 6B0
    hkpCollisionDispatcher__AgentFuncs agent2Func[64]; // AB0
    int32_t numAgent3Types;                   // 14B0
    unsigned char _pad_14B4[0xC];
    uint8_t agent3Types[32][32];              // 14C0
    uint8_t agent3TypesPred[32][32];          // 18C0
    hkpCollisionDispatcher__Agent3FuncsIntern agent3Func[18]; // 1CC0
    int8_t collisionQualityTable[10][10];     // 26E0
    unsigned char _pad_2744[0xC];
    hkpCollisionQualityInfo collisionQualityInfo[8]; // 2750
    bool collisionAgentRegistered;            // 2950
    bool agent3Registered;                    // 2951
    bool midphaseAgent3Registered;            // 2952
    bool checkEnabled;                        // 2953
    unsigned char _pad_2954[0x4];
    clib::hkArrayOf<hkpCollisionDispatcher__ShapeInheritance> shapeInheritance; // 2958
    clib::BV_hkpCollisionDispatcher_debugAgent2Table debugAgent2Table; // 2968  (view: our accesses)
    clib::BV_hkpCollisionDispatcher_debugAgent2TablePred debugAgent2TablePred; // 2970  (view: our accesses)
    clib::BV_hkpCollisionDispatcher_debugAgent3Table debugAgent3Table; // 2978  (view: our accesses)
    clib::BV_hkpCollisionDispatcher_debugAgent3TablePred debugAgent3TablePred; // 2980  (view: our accesses)
    float expectedMaxLinearVelocity;          // 2988
    float expectedMinPsiDeltaTime;            // 298C
};

static_assert(sizeof(hkpCollisionDispatcher) == 0x2990, "hkpCollisionDispatcher layout");
static_assert(offsetof(hkpCollisionDispatcher, memSizeAndFlags) == 0x08, "hkpCollisionDispatcher layout");
static_assert(offsetof(hkpCollisionDispatcher, referenceCount) == 0x0A, "hkpCollisionDispatcher layout");
static_assert(offsetof(hkpCollisionDispatcher, defaultCollisionAgent) == 0x10, "hkpCollisionDispatcher layout");
static_assert(offsetof(hkpCollisionDispatcher, hasAlternateType) == 0x220, "hkpCollisionDispatcher layout");
static_assert(offsetof(hkpCollisionDispatcher, numAgent2Types) == 0x2A0, "hkpCollisionDispatcher layout");
static_assert(offsetof(hkpCollisionDispatcher, agent2Func) == 0xAB0, "hkpCollisionDispatcher layout");
static_assert(offsetof(hkpCollisionDispatcher, numAgent3Types) == 0x14B0, "hkpCollisionDispatcher layout");
static_assert(offsetof(hkpCollisionDispatcher, agent3Func) == 0x1CC0, "hkpCollisionDispatcher layout");
static_assert(offsetof(hkpCollisionDispatcher, collisionQualityInfo) == 0x2750, "hkpCollisionDispatcher layout");
static_assert(offsetof(hkpCollisionDispatcher, collisionAgentRegistered) == 0x2950, "hkpCollisionDispatcher layout");
static_assert(offsetof(hkpCollisionDispatcher, agent3Registered) == 0x2951, "hkpCollisionDispatcher layout");
static_assert(offsetof(hkpCollisionDispatcher, midphaseAgent3Registered) == 0x2952, "hkpCollisionDispatcher layout");
static_assert(offsetof(hkpCollisionDispatcher, checkEnabled) == 0x2953, "hkpCollisionDispatcher layout");
static_assert(offsetof(hkpCollisionDispatcher, shapeInheritance) == 0x2958, "hkpCollisionDispatcher layout");
static_assert(offsetof(hkpCollisionDispatcher, debugAgent2Table) == 0x2968, "hkpCollisionDispatcher layout");
static_assert(offsetof(hkpCollisionDispatcher, debugAgent2TablePred) == 0x2970, "hkpCollisionDispatcher layout");
static_assert(offsetof(hkpCollisionDispatcher, debugAgent3Table) == 0x2978, "hkpCollisionDispatcher layout");
static_assert(offsetof(hkpCollisionDispatcher, debugAgent3TablePred) == 0x2980, "hkpCollisionDispatcher layout");
static_assert(offsetof(hkpCollisionDispatcher, expectedMaxLinearVelocity) == 0x2988, "hkpCollisionDispatcher layout");
static_assert(offsetof(hkpCollisionDispatcher, expectedMinPsiDeltaTime) == 0x298C, "hkpCollisionDispatcher layout");
