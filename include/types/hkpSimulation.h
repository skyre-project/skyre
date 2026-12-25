// hkpSimulation -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143264fc0), bases from its RTTI.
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
#include "types/hkReferencedObject.h"

struct hkJobQueue;
struct hkJobThreadPool;
struct hkStepInfo;
struct hkpAgentNnEntry;
struct hkpMultithreadConfig;
struct hkpWorld;
struct hkpSimulation;

struct hkpSimulation_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpSimulation* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpSimulation* self);
    /* 002 */ void (*calcContentStatistics)(hkpSimulation* self, void* collector, void* class_);
    /* 003 */ int32_t (*stepDeltaTime)(hkpSimulation* self, float physicsDeltaTime);
    /* 004 */ int32_t (*integrate)(hkpSimulation* self, float physicsDeltaTime);
    /* 005 */ int32_t (*collide)(hkpSimulation* self);
    /* 006 */ int32_t (*advanceTime)(hkpSimulation* self);
    /* 007 */ int32_t (*stepBeginSt)(hkpSimulation* self, hkJobQueue* queue, float physicsDeltaTime);
    /* 008 */ int32_t (*finishMtStep)(hkpSimulation* self, hkJobQueue* queue, hkJobThreadPool* threadPool);
    /* 009 */ void (*getMultithreadConfig)(hkpSimulation* self, hkpMultithreadConfig* config);
    /* 00A */ void (*setMultithreadConfig)(hkpSimulation* self, hkpMultithreadConfig* config, hkJobQueue* queue);
    /* 00B */ void (*collideEntitiesDiscrete)(hkpSimulation* self, void* entities, int32_t numEntities, hkpWorld* world, hkStepInfo* stepInfo, int32_t findExtraContacts);
    /* 00C */ void (*resetCollisionInformationForEntities)(hkpSimulation* self, void* entities, int32_t numEntities, hkpWorld* world, int32_t resetInfo);
    /* 00D */ void (*assertThereIsNoCollisionInformationForEntities)(hkpSimulation* self, void* entities, int32_t numEntities, hkpWorld* world);
    /* 00E */ void (*removeCollisionInformationForAgent)(hkpSimulation* self, hkpAgentNnEntry* agent);
    /* 00F */ void (*assertThereIsNoCollisionInformationForAgent)(hkpSimulation* self, hkpAgentNnEntry* agent);
    /* 010 */ void (*reintegrateAndRecollideEntities)(hkpSimulation* self, void* entityBatch, int32_t numEntities, hkpWorld* world, int32_t reintegrateRecollideMode);
    /* 011 */ void (*collideInternal)(hkpSimulation* self, hkStepInfo* stepInfoIn);
    /* 012 */ void (*warpTime)(hkpSimulation* self, float deltaTime);
};
static_assert(sizeof(hkpSimulation_vtbl) == 0x98, "hkpSimulation vtable");

struct hkpSimulation : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpSimulation();                    // slot 000
    virtual int32_t stepDeltaTime(float physicsDeltaTime); // slot 003
    virtual int32_t integrate(float physicsDeltaTime);  // slot 004
    virtual int32_t collide();                          // slot 005
    virtual int32_t advanceTime();                      // slot 006
    virtual int32_t stepBeginSt(hkJobQueue* queue, float physicsDeltaTime); // slot 007
    virtual int32_t finishMtStep(hkJobQueue* queue, hkJobThreadPool* threadPool); // slot 008
    virtual void getMultithreadConfig(hkpMultithreadConfig* config); // slot 009
    virtual void setMultithreadConfig(hkpMultithreadConfig* config, hkJobQueue* queue); // slot 00A
    virtual void collideEntitiesDiscrete(void* entities, int32_t numEntities, hkpWorld* world, hkStepInfo* stepInfo, int32_t findExtraContacts); // slot 00B
    virtual void resetCollisionInformationForEntities(void* entities, int32_t numEntities, hkpWorld* world, int32_t resetInfo); // slot 00C
    virtual void assertThereIsNoCollisionInformationForEntities(void* entities, int32_t numEntities, hkpWorld* world); // slot 00D
    virtual void removeCollisionInformationForAgent(hkpAgentNnEntry* agent); // slot 00E
    virtual void assertThereIsNoCollisionInformationForAgent(hkpAgentNnEntry* agent); // slot 00F
    virtual void reintegrateAndRecollideEntities(void* entityBatch, int32_t numEntities, hkpWorld* world, int32_t reintegrateRecollideMode); // slot 010
    virtual void collideInternal(hkStepInfo* stepInfoIn); // slot 011
    virtual void warpTime(float deltaTime);             // slot 012

    // flat union member was: const hkpSimulation_vtbl* vtbl;               // classhdr: vtable access

    uint32_t determinismCheckFrameCounter;    // 10
    unsigned char _pad_14[0x4];
    hkpWorld* world;                          // 18
    uint8_t lastProcessingStep;               // 20
    unsigned char _pad_21[0x3];
    float currentTime;                        // 24
    float currentPsiTime;                     // 28
    float physicsDeltaTime;                   // 2C
    float simulateUntilTime;                  // 30
    float frameMarkerPsiSnap;                 // 34
    uint32_t previousStepResult;              // 38
    unsigned char _pad_3C[0x4];

    // ---- class methods ----
    SKD_METHOD int integrateInternal(void* stepInfoIn__p); // sub_140b6e1b0
};

static_assert(sizeof(hkpSimulation) == 0x40, "hkpSimulation layout");
static_assert(offsetof(hkpSimulation, memSizeAndFlags) == 0x08, "hkpSimulation layout");
static_assert(offsetof(hkpSimulation, referenceCount) == 0x0A, "hkpSimulation layout");
static_assert(offsetof(hkpSimulation, determinismCheckFrameCounter) == 0x10, "hkpSimulation layout");
static_assert(offsetof(hkpSimulation, world) == 0x18, "hkpSimulation layout");
static_assert(offsetof(hkpSimulation, lastProcessingStep) == 0x20, "hkpSimulation layout");
static_assert(offsetof(hkpSimulation, currentTime) == 0x24, "hkpSimulation layout");
static_assert(offsetof(hkpSimulation, currentPsiTime) == 0x28, "hkpSimulation layout");
static_assert(offsetof(hkpSimulation, physicsDeltaTime) == 0x2C, "hkpSimulation layout");
static_assert(offsetof(hkpSimulation, simulateUntilTime) == 0x30, "hkpSimulation layout");
static_assert(offsetof(hkpSimulation, frameMarkerPsiSnap) == 0x34, "hkpSimulation layout");
static_assert(offsetof(hkpSimulation, previousStepResult) == 0x38, "hkpSimulation layout");
