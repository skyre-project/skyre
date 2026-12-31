// hkpMultiThreadedSimulation -- Havok class: only its RTTI is in the exe: the bases and vtable
// (sizeof is the known prefix).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/havok/hkpMultiThreadedSimulation/hkpMultiThreadedSimulation.cpp;
// keep it in step with the class file.
// REAL BASES: hkpContinuousSimulation at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpContinuousSimulation=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpContinuousSimulation.h"

struct hkJobQueue;
struct hkJobThreadPool;
struct hkStepInfo;
struct hkpAgentNnEntry;
struct hkpMultithreadConfig;
struct hkpWorld;
struct hkpMultiThreadedSimulation;

struct hkpMultiThreadedSimulation_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpMultiThreadedSimulation* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpMultiThreadedSimulation* self);
    /* 002 */ void (*calcContentStatistics)(hkpMultiThreadedSimulation* self, void* collector, void* class_);
    /* 003 */ int32_t (*stepDeltaTime)(hkpMultiThreadedSimulation* self, float physicsDeltaTime);
    /* 004 */ int32_t (*integrate)(hkpMultiThreadedSimulation* self, float physicsDeltaTime);
    /* 005 */ int32_t (*collide)(hkpMultiThreadedSimulation* self);
    /* 006 */ int32_t (*advanceTime)(hkpMultiThreadedSimulation* self);
    /* 007 */ int32_t (*stepBeginSt)(hkpMultiThreadedSimulation* self, hkJobQueue* queue, float physicsDeltaTime);
    /* 008 */ int32_t (*finishMtStep)(hkpMultiThreadedSimulation* self, hkJobQueue* queue, hkJobThreadPool* threadPool);
    /* 009 */ void (*getMultithreadConfig)(hkpMultiThreadedSimulation* self, hkpMultithreadConfig* config);
    /* 00A */ void (*setMultithreadConfig)(hkpMultiThreadedSimulation* self, hkpMultithreadConfig* config, hkJobQueue* queue);
    /* 00B */ void (*collideEntitiesDiscrete)(hkpMultiThreadedSimulation* self, void* entities, int32_t numEntities, hkpWorld* world, hkStepInfo* stepInfo, int32_t findExtraContacts);
    /* 00C */ void (*resetCollisionInformationForEntities)(hkpMultiThreadedSimulation* self, void* entities, int32_t numEntities, hkpWorld* world, int32_t resetInfo);
    /* 00D */ void (*assertThereIsNoCollisionInformationForEntities)(hkpMultiThreadedSimulation* self, void* entities, int32_t numEntities, hkpWorld* world);
    /* 00E */ void (*removeCollisionInformationForAgent)(hkpMultiThreadedSimulation* self, hkpAgentNnEntry* agent);
    /* 00F */ void (*assertThereIsNoCollisionInformationForAgent)(hkpMultiThreadedSimulation* self, hkpAgentNnEntry* agent);
    /* 010 */ void (*reintegrateAndRecollideEntities)(hkpMultiThreadedSimulation* self, void* entityBatch, int32_t numEntities, hkpWorld* world, int32_t reintegrateRecollideMode);
    /* 011 */ void (*collideInternal)(hkpMultiThreadedSimulation* self, hkStepInfo* stepInfoIn);
    /* 012 */ void (*warpTime)(hkpMultiThreadedSimulation* self, float deltaTime);
    /* 013 */ void* collideEntitiesOfOneIslandNarrowPhaseContinuous_toiOnly;  // src: HAVOK_SDK
    /* 014 */ void* collideEntitiesNeedingPsiCollisionDetectionNarrowPhase_toiOnly;  // src: HAVOK_SDK
    /* 015 */ void* simulateToi;  // src: HAVOK_SDK
};
static_assert(sizeof(hkpMultiThreadedSimulation_vtbl) == 0xB0, "hkpMultiThreadedSimulation vtable");

struct hkpMultiThreadedSimulation : public hkpContinuousSimulation {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpMultiThreadedSimulation();       // slot 000
    virtual int32_t stepBeginSt(hkJobQueue* queue, float physicsDeltaTime) override; // slot 007  retail: sub_1410da2e0
    virtual int32_t finishMtStep(hkJobQueue* queue, hkJobThreadPool* threadPool) override; // slot 008  retail: sub_1410da8a0
    virtual void getMultithreadConfig(hkpMultithreadConfig* config) override; // slot 009  retail: sub_1410db0a0
    virtual void setMultithreadConfig(hkpMultithreadConfig* config, hkJobQueue* queue) override; // slot 00A  retail: sub_1410db0b0
    virtual void assertThereIsNoCollisionInformationForEntities(void* entities, int32_t numEntities, hkpWorld* world) override; // slot 00D  retail: sub_1410da2c0
    virtual void assertThereIsNoCollisionInformationForAgent(hkpAgentNnEntry* agent) override; // slot 00F  retail: sub_1410da2d0
    virtual void collideEntitiesOfOneIslandNarrowPhaseContinuous_toiOnly() override; // slot 013  retail: sub_1410dbf30
    virtual void collideEntitiesNeedingPsiCollisionDetectionNarrowPhase_toiOnly() override; // slot 014  retail: sub_1410dc390

    // flat union member was: const hkpMultiThreadedSimulation_vtbl* vtbl;  // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void sub_1410dc390(void* a2, char* map /* src: GUESS (medium) */);  // sub_1410dc390
    SKD_METHOD long long addCollisionPair(long long* newPair); // sub_1410dcb20
    SKD_METHOD void* removeCollisionPair(void** pair);  // sub_1410dcc30
    SKD_METHOD long long addCollisionPair_1410dcd10(long long* pairIn /* src: GUESS (medium) */); // sub_1410dcd10
    SKD_METHOD long long removeCollisionPair_1410dcd90(void** pairIn /* src: GUESS (medium) */); // sub_1410dcd90
    SKD_METHOD __int64 addCollisionPair_1410dce10(__int64* pairIn /* src: GUESS (medium) */); // sub_1410dce10
    SKD_METHOD void* removeCollisionPair_1410dcea0(void** pairIn /* src: GUESS (medium) */); // sub_1410dcea0
    SKD_METHOD void* Destruct_1410dd230(char freeFlags /* src: GUESS (high) */);       // sub_1410dd230
    SKD_METHOD void* Destruct_1410dd290(char flags);    // sub_1410dd290
    SKD_METHOD void* Destruct_1410dd2f0(char freeFlags /* src: GUESS (high) */);       // sub_1410dd2f0
    SKD_METHOD __int64 stepBeginSt_1410da2e0(void* a2__p, float stepLength /* src: GUESS (medium) */); // sub_1410da2e0
    void* unk40;                              // 40
    int32_t toiEventCount;                    // 48  // src: GUESS (confidence: medium) (size of the array of time of impact events)
    int32_t unk4C;                            // 4C
    unsigned char unk50[0x50];                // 50
    char unkA0;                               // A0
    unsigned char _pad_A1[0x7];
    unsigned char unkA8[0x8];                 // A8
    int32_t unkB0;                            // B0
    unsigned char _pad_B4[0x2C];
    unsigned char unkE0[0x8];                 // E0
    int32_t unkE8;                            // E8
    unsigned char _pad_EC[0x30];
    int32_t numActiveIslandsAtBeginningOfStep; // 11C  // src: GUESS (confidence: high) (stepBeginSt copies the number of active islands of the world)
    int32_t numInactiveIslandsAtBeginningOfStep; // 120  // src: GUESS (confidence: high) (and that of the inactive islands)
    unsigned char _pad_124[0x4];
    void* jobQueue;                           // 128  // src: GUESS (confidence: medium) (queue the jobs are added to, null means single threaded)
    unsigned char _pad_130[0x10];
    unsigned char unk140[0x8];                // 140
};

static_assert(sizeof(hkpMultiThreadedSimulation) == 0x148, "hkpMultiThreadedSimulation layout");
static_assert(offsetof(hkpMultiThreadedSimulation, memSizeAndFlags) == 0x08, "hkpMultiThreadedSimulation layout");
static_assert(offsetof(hkpMultiThreadedSimulation, referenceCount) == 0x0A, "hkpMultiThreadedSimulation layout");
static_assert(offsetof(hkpMultiThreadedSimulation, determinismCheckFrameCounter) == 0x10, "hkpMultiThreadedSimulation layout");
static_assert(offsetof(hkpMultiThreadedSimulation, world) == 0x18, "hkpMultiThreadedSimulation layout");
static_assert(offsetof(hkpMultiThreadedSimulation, lastProcessingStep) == 0x20, "hkpMultiThreadedSimulation layout");
static_assert(offsetof(hkpMultiThreadedSimulation, currentTime) == 0x24, "hkpMultiThreadedSimulation layout");
static_assert(offsetof(hkpMultiThreadedSimulation, currentPsiTime) == 0x28, "hkpMultiThreadedSimulation layout");
static_assert(offsetof(hkpMultiThreadedSimulation, physicsDeltaTime) == 0x2C, "hkpMultiThreadedSimulation layout");
static_assert(offsetof(hkpMultiThreadedSimulation, simulateUntilTime) == 0x30, "hkpMultiThreadedSimulation layout");
static_assert(offsetof(hkpMultiThreadedSimulation, frameMarkerPsiSnap) == 0x34, "hkpMultiThreadedSimulation layout");
static_assert(offsetof(hkpMultiThreadedSimulation, previousStepResult) == 0x38, "hkpMultiThreadedSimulation layout");
static_assert(offsetof(hkpMultiThreadedSimulation, unk40) == 0x40, "hkpMultiThreadedSimulation layout");
static_assert(offsetof(hkpMultiThreadedSimulation, toiEventCount) == 0x48, "hkpMultiThreadedSimulation layout");
static_assert(offsetof(hkpMultiThreadedSimulation, unk4C) == 0x4C, "hkpMultiThreadedSimulation layout");
static_assert(offsetof(hkpMultiThreadedSimulation, unk50) == 0x50, "hkpMultiThreadedSimulation layout");
static_assert(offsetof(hkpMultiThreadedSimulation, unkA0) == 0xA0, "hkpMultiThreadedSimulation layout");
static_assert(offsetof(hkpMultiThreadedSimulation, unkA8) == 0xA8, "hkpMultiThreadedSimulation layout");
static_assert(offsetof(hkpMultiThreadedSimulation, unkB0) == 0xB0, "hkpMultiThreadedSimulation layout");
static_assert(offsetof(hkpMultiThreadedSimulation, unkE0) == 0xE0, "hkpMultiThreadedSimulation layout");
static_assert(offsetof(hkpMultiThreadedSimulation, unkE8) == 0xE8, "hkpMultiThreadedSimulation layout");
static_assert(offsetof(hkpMultiThreadedSimulation, numActiveIslandsAtBeginningOfStep) == 0x11C, "hkpMultiThreadedSimulation layout");
static_assert(offsetof(hkpMultiThreadedSimulation, jobQueue) == 0x128, "hkpMultiThreadedSimulation layout");
static_assert(offsetof(hkpMultiThreadedSimulation, unk140) == 0x140, "hkpMultiThreadedSimulation layout");
