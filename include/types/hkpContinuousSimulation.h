// hkpContinuousSimulation -- Havok class: only its RTTI is in the exe: the bases and vtable
// (sizeof is the known prefix).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/havok/hkpContinuousSimulation/hkpContinuousSimulation.cpp;
// keep it in step with the class file.
// REAL BASES: hkpSimulation at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpSimulation=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpSimulation.h"

struct hkJobQueue;
struct hkJobThreadPool;
struct hkStepInfo;
struct hkpAgentNnEntry;
struct hkpMultithreadConfig;
struct hkpWorld;
struct hkpContinuousSimulation;

struct hkpContinuousSimulation_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpContinuousSimulation* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpContinuousSimulation* self);
    /* 002 */ void (*calcContentStatistics)(hkpContinuousSimulation* self, void* collector, void* class_);
    /* 003 */ int32_t (*stepDeltaTime)(hkpContinuousSimulation* self, float physicsDeltaTime);
    /* 004 */ int32_t (*integrate)(hkpContinuousSimulation* self, float physicsDeltaTime);
    /* 005 */ int32_t (*collide)(hkpContinuousSimulation* self);
    /* 006 */ int32_t (*advanceTime)(hkpContinuousSimulation* self);
    /* 007 */ int32_t (*stepBeginSt)(hkpContinuousSimulation* self, hkJobQueue* queue, float physicsDeltaTime);
    /* 008 */ int32_t (*finishMtStep)(hkpContinuousSimulation* self, hkJobQueue* queue, hkJobThreadPool* threadPool);
    /* 009 */ void (*getMultithreadConfig)(hkpContinuousSimulation* self, hkpMultithreadConfig* config);
    /* 00A */ void (*setMultithreadConfig)(hkpContinuousSimulation* self, hkpMultithreadConfig* config, hkJobQueue* queue);
    /* 00B */ void (*collideEntitiesDiscrete)(hkpContinuousSimulation* self, void* entities, int32_t numEntities, hkpWorld* world, hkStepInfo* stepInfo, int32_t findExtraContacts);
    /* 00C */ void (*resetCollisionInformationForEntities)(hkpContinuousSimulation* self, void* entities, int32_t numEntities, hkpWorld* world, int32_t resetInfo);
    /* 00D */ void (*assertThereIsNoCollisionInformationForEntities)(hkpContinuousSimulation* self, void* entities, int32_t numEntities, hkpWorld* world);
    /* 00E */ void (*removeCollisionInformationForAgent)(hkpContinuousSimulation* self, hkpAgentNnEntry* agent);
    /* 00F */ void (*assertThereIsNoCollisionInformationForAgent)(hkpContinuousSimulation* self, hkpAgentNnEntry* agent);
    /* 010 */ void (*reintegrateAndRecollideEntities)(hkpContinuousSimulation* self, void* entityBatch, int32_t numEntities, hkpWorld* world, int32_t reintegrateRecollideMode);
    /* 011 */ void (*collideInternal)(hkpContinuousSimulation* self, hkStepInfo* stepInfoIn);
    /* 012 */ void (*warpTime)(hkpContinuousSimulation* self, float deltaTime);
    /* 013 */ void* collideEntitiesOfOneIslandNarrowPhaseContinuous_toiOnly;  // src: HAVOK_SDK
    /* 014 */ void* collideEntitiesNeedingPsiCollisionDetectionNarrowPhase_toiOnly;  // src: HAVOK_SDK
    /* 015 */ void* simulateToi;  // src: HAVOK_SDK
};
static_assert(sizeof(hkpContinuousSimulation_vtbl) == 0xB0, "hkpContinuousSimulation vtable");

struct hkpContinuousSimulation : public hkpSimulation {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpContinuousSimulation();          // slot 000
    virtual void calcContentStatistics(void* a2, void* classData) override; // slot 002  retail: sub_1410d6ca0
    virtual int32_t advanceTime() override;             // slot 006  retail: sub_1410d4310
    virtual void resetCollisionInformationForEntities(void* entities, int32_t numEntities, hkpWorld* world, int32_t resetInfo) override; // slot 00C  retail: sub_1410d4650
    virtual void assertThereIsNoCollisionInformationForEntities(void* entities, int32_t numEntities, hkpWorld* world) override; // slot 00D  retail: sub_1410d46c0
    virtual void removeCollisionInformationForAgent(hkpAgentNnEntry* agent) override; // slot 00E  retail: sub_1410d46d0
    virtual void assertThereIsNoCollisionInformationForAgent(hkpAgentNnEntry* agent) override; // slot 00F  retail: sub_1410d4780
    virtual void reintegrateAndRecollideEntities(void* entityBatch, int32_t numEntities, hkpWorld* world, int32_t reintegrateRecollideMode) override; // slot 010  retail: sub_1410d4420
    virtual void collideInternal(hkStepInfo* stepInfoIn) override; // slot 011  retail: sub_1410d5600
    virtual void warpTime(float deltaTime) override;    // slot 012  retail: sub_1410d4610
    virtual void collideEntitiesOfOneIslandNarrowPhaseContinuous_toiOnly(); // slot 013  signature unknown
    virtual void collideEntitiesNeedingPsiCollisionDetectionNarrowPhase_toiOnly(); // slot 014  signature unknown
    virtual void simulateToi();                         // slot 015  signature unknown

    // flat union member was: const hkpContinuousSimulation_vtbl* vtbl;     // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void collideEntitiesOfOneIslandNarrowPhaseContinuous_toiOnly_d63d0(char** entities /* src: GUESS (medium) */, int entityCount /* src: GUESS (medium) */, __int64 input /* src: GUESS (medium) */, void* a5__p); // sub_1410d63d0
    SKD_METHOD void calcContentStatistics_1410d6ca0(char* collector /* src: GUESS (medium) */); // sub_1410d6ca0
    SKD_METHOD void warpTime_1410d4610(float warpDeltaTime); // sub_1410d4610
};

static_assert(sizeof(hkpContinuousSimulation) == 0x40, "hkpContinuousSimulation layout");
static_assert(offsetof(hkpContinuousSimulation, memSizeAndFlags) == 0x08, "hkpContinuousSimulation layout");
static_assert(offsetof(hkpContinuousSimulation, referenceCount) == 0x0A, "hkpContinuousSimulation layout");
static_assert(offsetof(hkpContinuousSimulation, determinismCheckFrameCounter) == 0x10, "hkpContinuousSimulation layout");
static_assert(offsetof(hkpContinuousSimulation, world) == 0x18, "hkpContinuousSimulation layout");
static_assert(offsetof(hkpContinuousSimulation, lastProcessingStep) == 0x20, "hkpContinuousSimulation layout");
static_assert(offsetof(hkpContinuousSimulation, currentTime) == 0x24, "hkpContinuousSimulation layout");
static_assert(offsetof(hkpContinuousSimulation, currentPsiTime) == 0x28, "hkpContinuousSimulation layout");
static_assert(offsetof(hkpContinuousSimulation, physicsDeltaTime) == 0x2C, "hkpContinuousSimulation layout");
static_assert(offsetof(hkpContinuousSimulation, simulateUntilTime) == 0x30, "hkpContinuousSimulation layout");
static_assert(offsetof(hkpContinuousSimulation, frameMarkerPsiSnap) == 0x34, "hkpContinuousSimulation layout");
static_assert(offsetof(hkpContinuousSimulation, previousStepResult) == 0x38, "hkpContinuousSimulation layout");
