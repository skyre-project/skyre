// hkpWorld -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432650c0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/havok/hkpWorld/hkpWorld.cpp;
// keep it in step with the class file.
// REAL BASES: hkReferencedObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkReferencedObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkMultiThreadCheck.h"
#include "types/hkpWorldDynamicsStepInfo.h"
#include "types/hkReferencedObject.h"

struct hkCriticalSection;
struct hkWorldMemoryAvailableWatchDog;
struct hkpActionListener;
struct hkpBroadPhase;
struct hkpBroadPhaseBorder;
struct hkpBroadPhaseBorderListener;
struct hkpCollisionDispatcher;
struct hkpCollisionFilter;
struct hkpConstraintListener;
struct hkpContactImpulseLimitBreachedListener;
struct hkpContactListener;
struct hkpConvexListFilter;
struct hkpDebugInfoOnPendingOperationQueues;
struct hkpEntityEntityBroadPhaseListener;
struct hkpEntityListener;
struct hkpIslandActivationListener;
struct hkpIslandPostCollideListener;
struct hkpIslandPostIntegrateListener;
struct hkpPhantom;
struct hkpPhantomBroadPhaseListener;
struct hkpPhantomListener;
struct hkpProcessCollisionInput;
struct hkpRigidBody;
struct hkpSimulation;
struct hkpSimulationIsland;
struct hkpTreeWorldManager;
struct hkpTypedBroadPhaseDispatcher;
struct hkpViolatedConstraintArray;
struct hkpWorldDeletionListener;
struct hkpWorldExtension;
struct hkpWorldMaintenanceMgr;
struct hkpWorldOperationQueue;
struct hkpWorldPostCollideListener;
struct hkpWorldPostIntegrateListener;
struct hkpWorldPostSimulationListener;
struct hkpWorld;

struct hkpWorldObject;  // classhdr: method type
struct hkpWorld_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpWorld* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpWorld* self);
    /* 002 */ void (*calcContentStatistics)(hkpWorld* self, void* collector, void* class_);
};
static_assert(sizeof(hkpWorld_vtbl) == 0x18, "hkpWorld vtable");

struct hkpCollisionInput;  // classhdr: method type
struct hkpCdBodyPairCollector;  // classhdr: method type
struct hkpWorld : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpWorld();                         // slot 000
    virtual void calcContentStatistics(void* a2, void* classData) override; // slot 002  retail: sub_140b58150

    // flat union member was: const hkpWorld_vtbl* vtbl;                    // classhdr: vtable access

    hkpSimulation* simulation;                // 10
    unsigned char _pad_18[0x8];
    clib::hkVector4f gravity;                 // 20
    hkpSimulationIsland* fixedIsland;         // 30  // src: HAVOK_SDK (type)
    hkpRigidBody* fixedRigidBody;             // 38
    clib::hkArrayOf<hkpSimulationIsland*> activeSimulationIslands; // 40  // src: HAVOK_SDK (type)
    clib::hkArrayOf<hkpSimulationIsland*> inactiveSimulationIslands; // 50  // src: HAVOK_SDK (type)
    clib::hkArrayOf<hkpSimulationIsland*> dirtySimulationIslands; // 60  // src: HAVOK_SDK (type)
    hkpWorldMaintenanceMgr* maintenanceMgr;   // 70  // src: HAVOK_SDK (type)
    hkWorldMemoryAvailableWatchDog* memoryWatchDog; // 78  // src: HAVOK_SDK (type)
    bool assertOnRunningOutOfSolverMemory;    // 80
    unsigned char _pad_81[0x7];
    hkpBroadPhase* broadPhase;                // 88  // src: HAVOK_SDK (type)
    hkpTreeWorldManager* kdTreeManager;       // 90  // src: HAVOK_SDK (type)
    bool autoUpdateTree;                      // 98
    unsigned char _pad_99[0x7];
    hkpTypedBroadPhaseDispatcher* broadPhaseDispatcher; // A0  // src: HAVOK_SDK (type)
    hkpPhantomBroadPhaseListener* phantomBroadPhaseListener; // A8  // src: HAVOK_SDK (type)
    hkpEntityEntityBroadPhaseListener* entityEntityBroadPhaseListener; // B0  // src: HAVOK_SDK (type)
    hkpBroadPhaseBorderListener* broadPhaseBorderListener; // B8  // src: HAVOK_SDK (type)
    void* multithreadedSimulationJobData;     // C0  // src: COMMONLIB (type)
    hkpProcessCollisionInput* collisionInput; // C8  // src: HAVOK_SDK (type)
    hkpCollisionFilter* collisionFilter;      // D0  // src: HAVOK_SDK (type)
    hkpCollisionDispatcher* collisionDispatcher; // D8  // src: HAVOK_SDK (type)
    hkpConvexListFilter* convexListFilter;    // E0  // src: HAVOK_SDK (type)
    hkpWorldOperationQueue* pendingOperations; // E8  // src: HAVOK_SDK (type)
    int32_t pendingOperationsCount;           // F0
    int32_t pendingBodyOperationsCount;       // F4
    int32_t criticalOperationsLockCount;      // F8
    int32_t criticalOperationsLockCountForPhantoms; // FC
    bool blockExecutingPendingOperations;     // 100
    bool criticalOperationsAllowed;           // 101
    unsigned char _pad_102[0x6];
    hkpDebugInfoOnPendingOperationQueues* pendingOperationQueues; // 108  // src: HAVOK_SDK (type)
    int32_t pendingOperationQueueCount;       // 110
    hkMultiThreadCheck multiThreadCheck;      // 114
    bool processActionsInSingleThread;        // 120
    bool allowIntegrationOfIslandsWithoutConstraintsInASeparateJob; // 121
    unsigned char _pad_122[0x2];
    uint32_t minDesiredIslandSize;            // 124
    hkCriticalSection* modifyConstraintCriticalSection; // 128  // src: HAVOK_SDK (type)
    int32_t isLocked;                         // 130
    unsigned char _pad_134[0x4];
    hkCriticalSection* islandDirtyListCriticalSection; // 138  // src: HAVOK_SDK (type)
    hkCriticalSection* propertyMasterLock;    // 140  // src: HAVOK_SDK (type)
    bool wantSimulationIslands;               // 148
    bool useHybridBroadphase;                 // 149
    unsigned char _pad_14A[0x2];
    float snapCollisionToConvexEdgeThreshold; // 14C
    float snapCollisionToConcaveEdgeThreshold; // 150
    bool enableToiWeldRejection;              // 154
    bool wantDeactivation;                    // 155
    bool shouldActivateOnRigidBodyTransformChange; // 156
    unsigned char _pad_157[0x1];
    float deactivationReferenceDistance;      // 158
    float toiCollisionResponseRotateNormal;   // 15C
    int32_t maxSectorsPerMidphaseCollideTask; // 160
    int32_t maxSectorsPerNarrowphaseCollideTask; // 164
    bool processToisMultithreaded;            // 168
    unsigned char _pad_169[0x3];
    int32_t maxEntriesPerToiMidphaseCollideTask; // 16C
    int32_t maxEntriesPerToiNarrowphaseCollideTask; // 170
    int32_t maxNumToiCollisionPairsSinglethreaded; // 174
    int32_t simulationType;                   // 178
    float numToisTillAllowedPenetrationSimplifiedToi; // 17C
    float numToisTillAllowedPenetrationToi;   // 180
    float numToisTillAllowedPenetrationToiHigher; // 184
    float numToisTillAllowedPenetrationToiForced; // 188
    uint32_t lastEntityUID;                   // 18C
    uint32_t lastIslandUID;                   // 190
    uint32_t lastConstraintUID;               // 194
    clib::hkArrayOf<hkpPhantom*> phantoms;    // 198
    clib::hkArrayOf<hkpActionListener*> actionListeners; // 1A8  // src: HAVOK_SDK (type)
    clib::hkArrayOf<hkpEntityListener*> entityListeners; // 1B8  // src: HAVOK_SDK (type)
    clib::hkArrayOf<hkpPhantomListener*> phantomListeners; // 1C8  // src: HAVOK_SDK (type)
    clib::hkArrayOf<hkpConstraintListener*> constraintListeners; // 1D8  // src: HAVOK_SDK (type)
    clib::hkArrayOf<hkpWorldDeletionListener*> worldDeletionListeners; // 1E8  // src: HAVOK_SDK (type)
    clib::hkArrayOf<hkpIslandActivationListener*> islandActivationListeners; // 1F8  // src: HAVOK_SDK (type)
    clib::hkArrayOf<hkpWorldPostSimulationListener*> worldPostSimulationListeners; // 208  // src: HAVOK_SDK (type)
    clib::hkArrayOf<hkpWorldPostIntegrateListener*> worldPostIntegrateListeners; // 218  // src: HAVOK_SDK (type)
    clib::hkArrayOf<hkpWorldPostCollideListener*> worldPostCollideListeners; // 228  // src: HAVOK_SDK (type)
    clib::hkArrayOf<hkpIslandPostIntegrateListener*> islandPostIntegrateListeners; // 238  // src: HAVOK_SDK (type)
    clib::hkArrayOf<hkpIslandPostCollideListener*> islandPostCollideListeners; // 248  // src: HAVOK_SDK (type)
    clib::hkArrayOf<hkpContactListener*> contactListeners; // 258  // src: HAVOK_SDK (type)
    clib::hkArrayOf<hkpContactImpulseLimitBreachedListener*> contactImpulseLimitBreachedListeners; // 268  // src: HAVOK_SDK (type)
    clib::hkArrayOf<hkpWorldExtension*> worldExtensions; // 278  // src: HAVOK_SDK (type)
    hkpViolatedConstraintArray* violatedConstraintArray; // 288  // src: HAVOK_SDK (type)
    hkpBroadPhaseBorder* broadPhaseBorder;    // 290  // src: HAVOK_SDK (type)
    void* destructionWorld;                   // 298  // src: COMMONLIB (type)
    void* npWorld;                            // 2A0  // src: COMMONLIB (type)
    unsigned char _pad_2A8[0x8];
    hkpWorldDynamicsStepInfo dynamicsStepInfo; // 2B0  // src: HAVOK_SDK (type)
    clib::hkVector4f broadPhaseExtents[2];    // 3F0
    int32_t broadPhaseNumMarkers;             // 410
    int32_t sizeOfToiEventQueue;              // 414
    int32_t broadPhaseQuerySize;              // 418
    int32_t broadPhaseUpdateSize;             // 41C
    int8_t contactPointGeneration;            // 420
    unsigned char _pad_421[0xF];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long* addEntity(long long* entity /* src: GUESS (medium) */, unsigned int param_3); // sub_140b54b70
    SKD_METHOD unsigned char* RemoveEntity(unsigned char* out, char* o); // sub_140b54d10
    SKD_METHOD char* AddPhantom(hkpWorldObject* ent);   // sub_140b56040
    SKD_METHOD void RemovePhantom(hkpWorldObject* ent); // sub_140b56640
    SKD_METHOD void removePhantomBatch(long long* ents, unsigned n); // sub_140b56780
    SKD_METHOD unsigned long long* CastRay(void* input /* src: GUESS (medium) */, void* output /* src: GUESS (medium) */); // sub_140b598c0
    SKD_METHOD void* addConstraint(void* item__p);      // sub_140b55940
    SKD_METHOD void getPenetrations(void* a2__p, hkpCollisionInput* cdInput /* src: GUESS (high) */, hkpCdBodyPairCollector* collector /* src: GUESS (low) */); // sub_140b5a960
};

static_assert(sizeof(hkpWorld) == 0x430, "hkpWorld layout");
static_assert(offsetof(hkpWorld, memSizeAndFlags) == 0x08, "hkpWorld layout");
static_assert(offsetof(hkpWorld, referenceCount) == 0x0A, "hkpWorld layout");
static_assert(offsetof(hkpWorld, simulation) == 0x10, "hkpWorld layout");
static_assert(offsetof(hkpWorld, gravity) == 0x20, "hkpWorld layout");
static_assert(offsetof(hkpWorld, fixedIsland) == 0x30, "hkpWorld layout");
static_assert(offsetof(hkpWorld, fixedRigidBody) == 0x38, "hkpWorld layout");
static_assert(offsetof(hkpWorld, activeSimulationIslands) == 0x40, "hkpWorld layout");
static_assert(offsetof(hkpWorld, inactiveSimulationIslands) == 0x50, "hkpWorld layout");
static_assert(offsetof(hkpWorld, dirtySimulationIslands) == 0x60, "hkpWorld layout");
static_assert(offsetof(hkpWorld, maintenanceMgr) == 0x70, "hkpWorld layout");
static_assert(offsetof(hkpWorld, memoryWatchDog) == 0x78, "hkpWorld layout");
static_assert(offsetof(hkpWorld, assertOnRunningOutOfSolverMemory) == 0x80, "hkpWorld layout");
static_assert(offsetof(hkpWorld, broadPhase) == 0x88, "hkpWorld layout");
static_assert(offsetof(hkpWorld, kdTreeManager) == 0x90, "hkpWorld layout");
static_assert(offsetof(hkpWorld, autoUpdateTree) == 0x98, "hkpWorld layout");
static_assert(offsetof(hkpWorld, broadPhaseDispatcher) == 0xA0, "hkpWorld layout");
static_assert(offsetof(hkpWorld, phantomBroadPhaseListener) == 0xA8, "hkpWorld layout");
static_assert(offsetof(hkpWorld, entityEntityBroadPhaseListener) == 0xB0, "hkpWorld layout");
static_assert(offsetof(hkpWorld, broadPhaseBorderListener) == 0xB8, "hkpWorld layout");
static_assert(offsetof(hkpWorld, multithreadedSimulationJobData) == 0xC0, "hkpWorld layout");
static_assert(offsetof(hkpWorld, collisionInput) == 0xC8, "hkpWorld layout");
static_assert(offsetof(hkpWorld, collisionFilter) == 0xD0, "hkpWorld layout");
static_assert(offsetof(hkpWorld, collisionDispatcher) == 0xD8, "hkpWorld layout");
static_assert(offsetof(hkpWorld, convexListFilter) == 0xE0, "hkpWorld layout");
static_assert(offsetof(hkpWorld, pendingOperations) == 0xE8, "hkpWorld layout");
static_assert(offsetof(hkpWorld, pendingOperationsCount) == 0xF0, "hkpWorld layout");
static_assert(offsetof(hkpWorld, pendingBodyOperationsCount) == 0xF4, "hkpWorld layout");
static_assert(offsetof(hkpWorld, criticalOperationsLockCount) == 0xF8, "hkpWorld layout");
static_assert(offsetof(hkpWorld, criticalOperationsLockCountForPhantoms) == 0xFC, "hkpWorld layout");
static_assert(offsetof(hkpWorld, blockExecutingPendingOperations) == 0x100, "hkpWorld layout");
static_assert(offsetof(hkpWorld, criticalOperationsAllowed) == 0x101, "hkpWorld layout");
static_assert(offsetof(hkpWorld, pendingOperationQueues) == 0x108, "hkpWorld layout");
static_assert(offsetof(hkpWorld, pendingOperationQueueCount) == 0x110, "hkpWorld layout");
static_assert(offsetof(hkpWorld, multiThreadCheck) == 0x114, "hkpWorld layout");
static_assert(offsetof(hkpWorld, processActionsInSingleThread) == 0x120, "hkpWorld layout");
static_assert(offsetof(hkpWorld, allowIntegrationOfIslandsWithoutConstraintsInASeparateJob) == 0x121, "hkpWorld layout");
static_assert(offsetof(hkpWorld, minDesiredIslandSize) == 0x124, "hkpWorld layout");
static_assert(offsetof(hkpWorld, modifyConstraintCriticalSection) == 0x128, "hkpWorld layout");
static_assert(offsetof(hkpWorld, isLocked) == 0x130, "hkpWorld layout");
static_assert(offsetof(hkpWorld, islandDirtyListCriticalSection) == 0x138, "hkpWorld layout");
static_assert(offsetof(hkpWorld, propertyMasterLock) == 0x140, "hkpWorld layout");
static_assert(offsetof(hkpWorld, wantSimulationIslands) == 0x148, "hkpWorld layout");
static_assert(offsetof(hkpWorld, useHybridBroadphase) == 0x149, "hkpWorld layout");
static_assert(offsetof(hkpWorld, snapCollisionToConvexEdgeThreshold) == 0x14C, "hkpWorld layout");
static_assert(offsetof(hkpWorld, snapCollisionToConcaveEdgeThreshold) == 0x150, "hkpWorld layout");
static_assert(offsetof(hkpWorld, enableToiWeldRejection) == 0x154, "hkpWorld layout");
static_assert(offsetof(hkpWorld, wantDeactivation) == 0x155, "hkpWorld layout");
static_assert(offsetof(hkpWorld, shouldActivateOnRigidBodyTransformChange) == 0x156, "hkpWorld layout");
static_assert(offsetof(hkpWorld, deactivationReferenceDistance) == 0x158, "hkpWorld layout");
static_assert(offsetof(hkpWorld, toiCollisionResponseRotateNormal) == 0x15C, "hkpWorld layout");
static_assert(offsetof(hkpWorld, maxSectorsPerMidphaseCollideTask) == 0x160, "hkpWorld layout");
static_assert(offsetof(hkpWorld, maxSectorsPerNarrowphaseCollideTask) == 0x164, "hkpWorld layout");
static_assert(offsetof(hkpWorld, processToisMultithreaded) == 0x168, "hkpWorld layout");
static_assert(offsetof(hkpWorld, maxEntriesPerToiMidphaseCollideTask) == 0x16C, "hkpWorld layout");
static_assert(offsetof(hkpWorld, maxEntriesPerToiNarrowphaseCollideTask) == 0x170, "hkpWorld layout");
static_assert(offsetof(hkpWorld, maxNumToiCollisionPairsSinglethreaded) == 0x174, "hkpWorld layout");
static_assert(offsetof(hkpWorld, simulationType) == 0x178, "hkpWorld layout");
static_assert(offsetof(hkpWorld, numToisTillAllowedPenetrationSimplifiedToi) == 0x17C, "hkpWorld layout");
static_assert(offsetof(hkpWorld, numToisTillAllowedPenetrationToi) == 0x180, "hkpWorld layout");
static_assert(offsetof(hkpWorld, numToisTillAllowedPenetrationToiHigher) == 0x184, "hkpWorld layout");
static_assert(offsetof(hkpWorld, numToisTillAllowedPenetrationToiForced) == 0x188, "hkpWorld layout");
static_assert(offsetof(hkpWorld, lastEntityUID) == 0x18C, "hkpWorld layout");
static_assert(offsetof(hkpWorld, lastIslandUID) == 0x190, "hkpWorld layout");
static_assert(offsetof(hkpWorld, lastConstraintUID) == 0x194, "hkpWorld layout");
static_assert(offsetof(hkpWorld, phantoms) == 0x198, "hkpWorld layout");
static_assert(offsetof(hkpWorld, actionListeners) == 0x1A8, "hkpWorld layout");
static_assert(offsetof(hkpWorld, entityListeners) == 0x1B8, "hkpWorld layout");
static_assert(offsetof(hkpWorld, phantomListeners) == 0x1C8, "hkpWorld layout");
static_assert(offsetof(hkpWorld, constraintListeners) == 0x1D8, "hkpWorld layout");
static_assert(offsetof(hkpWorld, worldDeletionListeners) == 0x1E8, "hkpWorld layout");
static_assert(offsetof(hkpWorld, islandActivationListeners) == 0x1F8, "hkpWorld layout");
static_assert(offsetof(hkpWorld, worldPostSimulationListeners) == 0x208, "hkpWorld layout");
static_assert(offsetof(hkpWorld, worldPostIntegrateListeners) == 0x218, "hkpWorld layout");
static_assert(offsetof(hkpWorld, worldPostCollideListeners) == 0x228, "hkpWorld layout");
static_assert(offsetof(hkpWorld, islandPostIntegrateListeners) == 0x238, "hkpWorld layout");
static_assert(offsetof(hkpWorld, islandPostCollideListeners) == 0x248, "hkpWorld layout");
static_assert(offsetof(hkpWorld, contactListeners) == 0x258, "hkpWorld layout");
static_assert(offsetof(hkpWorld, contactImpulseLimitBreachedListeners) == 0x268, "hkpWorld layout");
static_assert(offsetof(hkpWorld, worldExtensions) == 0x278, "hkpWorld layout");
static_assert(offsetof(hkpWorld, violatedConstraintArray) == 0x288, "hkpWorld layout");
static_assert(offsetof(hkpWorld, broadPhaseBorder) == 0x290, "hkpWorld layout");
static_assert(offsetof(hkpWorld, destructionWorld) == 0x298, "hkpWorld layout");
static_assert(offsetof(hkpWorld, npWorld) == 0x2A0, "hkpWorld layout");
static_assert(offsetof(hkpWorld, dynamicsStepInfo) == 0x2B0, "hkpWorld layout");
static_assert(offsetof(hkpWorld, broadPhaseExtents) == 0x3F0, "hkpWorld layout");
static_assert(offsetof(hkpWorld, broadPhaseNumMarkers) == 0x410, "hkpWorld layout");
static_assert(offsetof(hkpWorld, sizeOfToiEventQueue) == 0x414, "hkpWorld layout");
static_assert(offsetof(hkpWorld, broadPhaseQuerySize) == 0x418, "hkpWorld layout");
static_assert(offsetof(hkpWorld, broadPhaseUpdateSize) == 0x41C, "hkpWorld layout");
static_assert(offsetof(hkpWorld, contactPointGeneration) == 0x420, "hkpWorld layout");
