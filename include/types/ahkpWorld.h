// ahkpWorld -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/ahkpWorld.cpp, src/shared/havok/ahkpWorld.cpp;
// keep it in step with the class file.
// REAL BASES: hkpWorld at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpWorld=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkMultiThreadCheck.h"
#include "types/hkpWorldDynamicsStepInfo.h"
#include "types/hkpWorld.h"

struct bhkWorld;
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
struct ahkpWorld;

struct bhkSerializable;  // classhdr: method type
struct ahkpWorld_vtbl {
    /* 000 */ void* (*__vecDelDtor)(ahkpWorld* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(ahkpWorld* self);
    /* 002 */ void (*calcContentStatistics)(ahkpWorld* self, void* collector, void* class_);
};
static_assert(sizeof(ahkpWorld_vtbl) == 0x18, "ahkpWorld vtable");

struct ahkpWorld : public hkpWorld {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~ahkpWorld();                        // slot 000

    // flat union member was: const ahkpWorld_vtbl* vtbl;                   // classhdr: vtable access

    bhkWorld* userData;                       // 430
    uint64_t unk438;                          // 438  std::uint64_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bhkSerializable* GetUserData();          // sub_140403540
    __declspec(noinline) ahkpWorld* DeletingDtor(unsigned flags /* src: GUESS (medium) */) noexcept;       // sub_141051470
    SKD_METHOD void hkArray_pushBack(long long value /* src: GUESS (low) */); // sub_140b58e40
};

static_assert(sizeof(ahkpWorld) == 0x440, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, memSizeAndFlags) == 0x08, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, referenceCount) == 0x0A, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, simulation) == 0x10, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, gravity) == 0x20, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, fixedIsland) == 0x30, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, fixedRigidBody) == 0x38, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, activeSimulationIslands) == 0x40, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, inactiveSimulationIslands) == 0x50, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, dirtySimulationIslands) == 0x60, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, maintenanceMgr) == 0x70, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, memoryWatchDog) == 0x78, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, assertOnRunningOutOfSolverMemory) == 0x80, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, broadPhase) == 0x88, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, kdTreeManager) == 0x90, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, autoUpdateTree) == 0x98, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, broadPhaseDispatcher) == 0xA0, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, phantomBroadPhaseListener) == 0xA8, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, entityEntityBroadPhaseListener) == 0xB0, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, broadPhaseBorderListener) == 0xB8, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, multithreadedSimulationJobData) == 0xC0, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, collisionInput) == 0xC8, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, collisionFilter) == 0xD0, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, collisionDispatcher) == 0xD8, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, convexListFilter) == 0xE0, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, pendingOperations) == 0xE8, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, pendingOperationsCount) == 0xF0, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, pendingBodyOperationsCount) == 0xF4, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, criticalOperationsLockCount) == 0xF8, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, criticalOperationsLockCountForPhantoms) == 0xFC, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, blockExecutingPendingOperations) == 0x100, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, criticalOperationsAllowed) == 0x101, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, pendingOperationQueues) == 0x108, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, pendingOperationQueueCount) == 0x110, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, multiThreadCheck) == 0x114, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, processActionsInSingleThread) == 0x120, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, allowIntegrationOfIslandsWithoutConstraintsInASeparateJob) == 0x121, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, minDesiredIslandSize) == 0x124, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, modifyConstraintCriticalSection) == 0x128, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, isLocked) == 0x130, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, islandDirtyListCriticalSection) == 0x138, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, propertyMasterLock) == 0x140, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, wantSimulationIslands) == 0x148, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, useHybridBroadphase) == 0x149, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, snapCollisionToConvexEdgeThreshold) == 0x14C, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, snapCollisionToConcaveEdgeThreshold) == 0x150, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, enableToiWeldRejection) == 0x154, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, wantDeactivation) == 0x155, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, shouldActivateOnRigidBodyTransformChange) == 0x156, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, deactivationReferenceDistance) == 0x158, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, toiCollisionResponseRotateNormal) == 0x15C, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, maxSectorsPerMidphaseCollideTask) == 0x160, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, maxSectorsPerNarrowphaseCollideTask) == 0x164, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, processToisMultithreaded) == 0x168, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, maxEntriesPerToiMidphaseCollideTask) == 0x16C, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, maxEntriesPerToiNarrowphaseCollideTask) == 0x170, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, maxNumToiCollisionPairsSinglethreaded) == 0x174, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, simulationType) == 0x178, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, numToisTillAllowedPenetrationSimplifiedToi) == 0x17C, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, numToisTillAllowedPenetrationToi) == 0x180, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, numToisTillAllowedPenetrationToiHigher) == 0x184, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, numToisTillAllowedPenetrationToiForced) == 0x188, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, lastEntityUID) == 0x18C, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, lastIslandUID) == 0x190, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, lastConstraintUID) == 0x194, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, phantoms) == 0x198, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, actionListeners) == 0x1A8, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, entityListeners) == 0x1B8, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, phantomListeners) == 0x1C8, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, constraintListeners) == 0x1D8, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, worldDeletionListeners) == 0x1E8, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, islandActivationListeners) == 0x1F8, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, worldPostSimulationListeners) == 0x208, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, worldPostIntegrateListeners) == 0x218, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, worldPostCollideListeners) == 0x228, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, islandPostIntegrateListeners) == 0x238, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, islandPostCollideListeners) == 0x248, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, contactListeners) == 0x258, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, contactImpulseLimitBreachedListeners) == 0x268, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, worldExtensions) == 0x278, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, violatedConstraintArray) == 0x288, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, broadPhaseBorder) == 0x290, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, destructionWorld) == 0x298, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, npWorld) == 0x2A0, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, dynamicsStepInfo) == 0x2B0, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, broadPhaseExtents) == 0x3F0, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, broadPhaseNumMarkers) == 0x410, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, sizeOfToiEventQueue) == 0x414, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, broadPhaseQuerySize) == 0x418, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, broadPhaseUpdateSize) == 0x41C, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, contactPointGeneration) == 0x420, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, userData) == 0x430, "ahkpWorld layout");
static_assert(offsetof(ahkpWorld, unk438) == 0x438, "ahkpWorld layout");
