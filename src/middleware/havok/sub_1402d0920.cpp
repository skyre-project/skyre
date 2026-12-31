// name: hkpWorldCinfo::hkpWorldCinfo(const hkpWorldCinfo&)  // src: GUESS (confidence: high) (copies all members and adds references to the three counted ones; hkpWorld's constructor uses it)
// sub_1402d0920: copies all members; the three counted ones get another reference.
#include <intrin.h>
#include "skd.h"
extern "C" void hkReferencedObject_AddReference(void*) throw(...);  // 140aa26b0
extern "C" void hkBaseObject_dtor_b6040(void*) throw(...);  // 1402b6040
extern "C" void hkRefPtr_Reset(void*) throw(...);  // 1402d16a0
extern "C" void hkRefPtr_Clear_d16d0(void*) throw(...);  // 1402d16d0
extern "C" char vtbl_141823fc8[];

namespace world_cinfo_copy {
struct Base {
    const void* vptr;
    int flags;
    int pad0;
    Base() { flags = 0x1FFFF; }
    ~Base() { hkBaseObject_dtor_b6040(this); }
};
struct RefA {
    void* p;
    __forceinline void Copy(const RefA& o) {
        if (o.p) hkReferencedObject_AddReference(o.p);
        p = o.p;
    }
    ~RefA() { hkRefPtr_Reset(this); }
};
struct RefB {
    void* p;
    __forceinline void Copy(const RefB& o) {
        if (o.p) hkReferencedObject_AddReference(o.p);
        p = o.p;
    }
    ~RefB() { hkRefPtr_Clear_d16d0(this); }
};

// hkpWorldCinfo (types/hkpWorldCinfo.h) as its copy constructor sees it; the floats are copied as plain words.
struct Cinfo : Base {
    __m128 gravity;
    int broadPhaseQuerySize, contactRestingVelocity;
    signed char broadPhaseBorderBehaviour;
    bool mtPostponeAndSortBroadPhaseBorderCallbacks;
    __m128 broadPhaseMin;
    __m128 broadPhaseMax;
    bool useKdTree, useMultipleTree;
    signed char treeUpdateType;
    bool autoUpdateKdTree;
    int collisionTolerance;
    RefA collisionFilter;
    RefB convexListFilter;
    int expectedMaxLinearVelocity, sizeOfToiEventQueue, expectedMinPsiDeltaTime;
    RefB memoryWatchDog;
    int broadPhaseNumMarkers;
    signed char contactPointGeneration;
    bool allowToSkipConfirmedCallbacks, useHybridBroadphase;
    int solverTau, solverDamp, solverIterations, solverMicrosteps, maxConstraintViolation;
    bool forceCoherentConstraintOrderingInSolver;
    int snapCollisionToConvexEdgeThreshold, snapCollisionToConcaveEdgeThreshold;
    bool enableToiWeldRejection, enableDeprecatedWelding;
    int iterativeLinearCastEarlyOutDistance, iterativeLinearCastMaxIterations;
    unsigned char deactivationNumInactiveFramesSelectFlag0, deactivationNumInactiveFramesSelectFlag1, deactivationIntegrateCounter;
    bool shouldActivateOnRigidBodyTransformChange;
    int deactivationReferenceDistance, toiCollisionResponseRotateNormal, maxSectorsPerMidphaseCollideTask, maxSectorsPerNarrowphaseCollideTask;
    bool processToisMultithreaded;
    int maxEntriesPerToiMidphaseCollideTask, maxEntriesPerToiNarrowphaseCollideTask, maxNumToiCollisionPairsSinglethreaded, numToisTillAllowedPenetrationSimplifiedToi, numToisTillAllowedPenetrationToi, numToisTillAllowedPenetrationToiHigher, numToisTillAllowedPenetrationToiForced;
    bool enableDeactivation;
    signed char simulationType;
    bool enableSimulationIslands;
    int minDesiredIslandSize;
    bool processActionsInSingleThread, allowIntegrationOfIslandsWithoutConstraintsInASeparateJob;
    int frameMarkerPsiSnap;
    bool fireCollisionCallbacks;

    Cinfo(const Cinfo& o);
};

Cinfo::Cinfo(const Cinfo& o) {
    SKD_FN(1402d0920);
    vptr = vtbl_141823fc8;
    gravity = o.gravity;
    broadPhaseQuerySize = o.broadPhaseQuerySize;
    contactRestingVelocity = o.contactRestingVelocity;
    broadPhaseBorderBehaviour = o.broadPhaseBorderBehaviour;
    mtPostponeAndSortBroadPhaseBorderCallbacks = o.mtPostponeAndSortBroadPhaseBorderCallbacks;
    broadPhaseMin = o.broadPhaseMin;
    broadPhaseMax = o.broadPhaseMax;
    useKdTree = o.useKdTree;
    useMultipleTree = o.useMultipleTree;
    treeUpdateType = o.treeUpdateType;
    autoUpdateKdTree = o.autoUpdateKdTree;
    collisionTolerance = o.collisionTolerance;
    collisionFilter.Copy(o.collisionFilter);
    convexListFilter.Copy(o.convexListFilter);
    expectedMaxLinearVelocity = o.expectedMaxLinearVelocity;
    sizeOfToiEventQueue = o.sizeOfToiEventQueue;
    expectedMinPsiDeltaTime = o.expectedMinPsiDeltaTime;
    memoryWatchDog.Copy(o.memoryWatchDog);
    broadPhaseNumMarkers = o.broadPhaseNumMarkers;
    contactPointGeneration = o.contactPointGeneration;
    allowToSkipConfirmedCallbacks = o.allowToSkipConfirmedCallbacks;
    useHybridBroadphase = o.useHybridBroadphase;
    solverTau = o.solverTau;
    solverDamp = o.solverDamp;
    solverIterations = o.solverIterations;
    solverMicrosteps = o.solverMicrosteps;
    maxConstraintViolation = o.maxConstraintViolation;
    forceCoherentConstraintOrderingInSolver = o.forceCoherentConstraintOrderingInSolver;
    snapCollisionToConvexEdgeThreshold = o.snapCollisionToConvexEdgeThreshold;
    snapCollisionToConcaveEdgeThreshold = o.snapCollisionToConcaveEdgeThreshold;
    enableToiWeldRejection = o.enableToiWeldRejection;
    enableDeprecatedWelding = o.enableDeprecatedWelding;
    iterativeLinearCastEarlyOutDistance = o.iterativeLinearCastEarlyOutDistance;
    iterativeLinearCastMaxIterations = o.iterativeLinearCastMaxIterations;
    deactivationNumInactiveFramesSelectFlag0 = o.deactivationNumInactiveFramesSelectFlag0;
    deactivationNumInactiveFramesSelectFlag1 = o.deactivationNumInactiveFramesSelectFlag1;
    deactivationIntegrateCounter = o.deactivationIntegrateCounter;
    shouldActivateOnRigidBodyTransformChange = o.shouldActivateOnRigidBodyTransformChange;
    deactivationReferenceDistance = o.deactivationReferenceDistance;
    toiCollisionResponseRotateNormal = o.toiCollisionResponseRotateNormal;
    maxSectorsPerMidphaseCollideTask = o.maxSectorsPerMidphaseCollideTask;
    maxSectorsPerNarrowphaseCollideTask = o.maxSectorsPerNarrowphaseCollideTask;
    processToisMultithreaded = o.processToisMultithreaded;
    maxEntriesPerToiMidphaseCollideTask = o.maxEntriesPerToiMidphaseCollideTask;
    maxEntriesPerToiNarrowphaseCollideTask = o.maxEntriesPerToiNarrowphaseCollideTask;
    maxNumToiCollisionPairsSinglethreaded = o.maxNumToiCollisionPairsSinglethreaded;
    numToisTillAllowedPenetrationSimplifiedToi = o.numToisTillAllowedPenetrationSimplifiedToi;
    numToisTillAllowedPenetrationToi = o.numToisTillAllowedPenetrationToi;
    numToisTillAllowedPenetrationToiHigher = o.numToisTillAllowedPenetrationToiHigher;
    numToisTillAllowedPenetrationToiForced = o.numToisTillAllowedPenetrationToiForced;
    enableDeactivation = o.enableDeactivation;
    simulationType = o.simulationType;
    enableSimulationIslands = o.enableSimulationIslands;
    minDesiredIslandSize = o.minDesiredIslandSize;
    processActionsInSingleThread = o.processActionsInSingleThread;
    allowIntegrationOfIslandsWithoutConstraintsInASeparateJob = o.allowIntegrationOfIslandsWithoutConstraintsInASeparateJob;
    frameMarkerPsiSnap = o.frameMarkerPsiSnap;
    fireCollisionCallbacks = o.fireCollisionCallbacks;
}
}  // namespace world_cinfo_copy
