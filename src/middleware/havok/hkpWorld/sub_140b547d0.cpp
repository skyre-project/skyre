// name: hkpWorld::getCinfo  // src: HAVOK_SDK (called from a matched function 0.704, 6 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpWorld::getCinfo(hkpWorldCinfo &)const)
// sub_140b547d0: copies object state and smart pointers from a1 to a2
#include <math.h>
#include "types/hkpWorld.h"
#include "types/hkpSimulation.h"
#include "types/hkpProcessCollisionInput.h"
#include "types/hkpWorldCinfo.h"
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_140b547d0_unk90: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b547d0_unk90 {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
};
}

namespace {
// Struct_140b547d0_unkD8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b547d0_unkD8 {
    unsigned char _pad_0[0x2988];
    unsigned int unk2988;               // 2988
    unsigned int unk298C;               // 298C
};
static_assert(sizeof(Struct_140b547d0_unkD8) == 0x2990, "Struct_140b547d0_unkD8 layout");
}

namespace {
// Struct_140b547d0_p90: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b547d0_p90 {
    unsigned char _pad_0[0x10];
    unsigned int treeKind;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140b547d0_p90) == 0x14, "Struct_140b547d0_p90 layout");
}

namespace {
// Struct_140b547d0_p90_b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b547d0_p90_b {
    unsigned char _pad_0[0x10];
    unsigned int treeKind;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140b547d0_p90_b) == 0x14, "Struct_140b547d0_p90_b layout");
}

namespace {
// Struct_140b547d0_p290: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b547d0_p290 {
    unsigned char _pad_0[0x60];
    unsigned int borderBehaviour;                 // 60  src: GUESS (medium)
    unsigned char borderOption;                // 64  src: GUESS (low)
    unsigned char _pad_65[0x3];
};
static_assert(sizeof(Struct_140b547d0_p290) == 0x68, "Struct_140b547d0_p290 layout");
}

struct RefObj;

extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void* hkpWorld_findWorldExtension(void* obj, uint32_t id);  // 140b597b0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140b547d0(hkpWorld* world /* src: GUESS (medium) */, hkpWorldCinfo* off /* src: GUESS (low) */) {
    (*(__m128*)&off->gravity) = *(__m128*)&world->gravity;
    (*(unsigned int*)&off->broadPhaseQuerySize) = *(uint32_t*)&world->broadPhaseQuerySize;
    (*(__m128*)&off->broadPhaseWorldAabb) = *(__m128*)&world->broadPhaseExtents;
    (*(__m128*)&off->broadPhaseWorldAabb.max) = *(__m128*)&world->broadPhaseExtents[1].x;
    (*(unsigned int*)&off->collisionTolerance) = (*(unsigned int*)&world->collisionInput->tolerance);

    char* pD0 = (char*)*(void**)&world->collisionFilter;
    if (pD0)
        hkReferencedObject_AddReference(pD0);
    RefObj* old58 = (RefObj*)(*(void **)&off->collisionFilter);
    if (old58)
        hkReferencedObject_RemoveReference(old58);
    (*(void **)&off->collisionFilter) = pD0;

    char* pE0 = (char*)*(void**)&world->convexListFilter;
    if (pE0)
        hkReferencedObject_AddReference(pE0);
    RefObj* old60 = (RefObj*)(*(void **)&off->convexListFilter);
    if (old60)
        hkReferencedObject_RemoveReference(old60);
    (*(void **)&off->convexListFilter) = pE0;

    Struct_140b547d0_p290* border = (Struct_140b547d0_p290*)*(void**)&world->broadPhaseBorder;
    (*(unsigned char*)&off->broadPhaseBorderBehaviour) = border ? (uint8_t)(border->borderBehaviour) : 3;

    volatile uint8_t tmp29;
    Struct_140b547d0_p290* p290_b = (Struct_140b547d0_p290*)*(void**)&world->broadPhaseBorder;
    if (p290_b)
        tmp29 = p290_b->borderOption;
    else
        tmp29 = 0;
    (*(unsigned char*)&off->mtPostponeAndSortBroadPhaseBorderCallbacks) = tmp29;

    Struct_140b547d0_p90* treeManager = (Struct_140b547d0_p90*)*(void**)&world->kdTreeManager;
    off->useKdTree = treeManager && (treeManager->treeKind == 0);

    Struct_140b547d0_p90_b* p90_b = (Struct_140b547d0_p90_b*)*(void**)&world->kdTreeManager;
    off->useMultipleTree = p90_b && (p90_b->treeKind == 1);

    (*(unsigned char*)&off->autoUpdateKdTree) = *(uint8_t*)&world->autoUpdateTree;
    (*(unsigned int*)&off->expectedMaxLinearVelocity) = ((Struct_140b547d0_unkD8*)*(void**)&world->collisionDispatcher)->unk2988;
    (*(unsigned int*)&off->expectedMinPsiDeltaTime) = ((Struct_140b547d0_unkD8*)*(void**)&world->collisionDispatcher)->unk298C;

    (*(unsigned int*)&off->snapCollisionToConvexEdgeThreshold) = *(uint32_t*)&world->snapCollisionToConvexEdgeThreshold;
    _ReadWriteBarrier();
    (*(unsigned int*)&off->snapCollisionToConvexEdgeThreshold) = *(uint32_t*)&world->snapCollisionToConcaveEdgeThreshold;
    (*(unsigned char*)&off->enableToiWeldRejection) = *(uint8_t*)&world->enableToiWeldRejection;

    char* watchDog = (char*)*(void**)&world->memoryWatchDog;
    if (watchDog)
        hkReferencedObject_AddReference(watchDog);
    RefObj* old78 = (RefObj*)(*(void **)&off->memoryWatchDog);
    if (old78)
        hkReferencedObject_RemoveReference(old78);
    (*(void **)&off->memoryWatchDog) = *(void**)&world->memoryWatchDog;

    (*(unsigned int*)&off->broadPhaseNumMarkers) = *(uint32_t*)&world->broadPhaseNumMarkers;
    (*(unsigned int*)&off->sizeOfToiEventQueue) = *(uint32_t*)&world->sizeOfToiEventQueue;
    (*(unsigned char*)&off->contactPointGeneration) = *(uint8_t*)&world->contactPointGeneration;
    (*(unsigned char*)&off->allowToSkipConfirmedCallbacks) = world->collisionInput->allowToSkipConfirmedCallbacks;
    (*(unsigned int*)&off->contactRestingVelocity) = *(uint32_t*)&world->dynamicsStepInfo.solverInfo.contactRestingVelocity;
    (*(unsigned int*)&off->solverTau) = *(uint32_t*)&world->dynamicsStepInfo.solverInfo.tau;
    (*(unsigned int*)&off->solverDamp) = *(uint32_t*)&world->dynamicsStepInfo.solverInfo.damping;
    (*(unsigned int*)&off->solverIterations) = *(uint32_t*)&world->dynamicsStepInfo.solverInfo.numSteps;
    (*(unsigned int*)&off->solverMicrosteps) = *(uint32_t*)&world->dynamicsStepInfo.solverInfo.numMicroSteps;
    off->maxConstraintViolation = sqrtf(world->dynamicsStepInfo.solverInfo.maxConstraintViolationSqrd);
    (*(unsigned char*)&off->forceCoherentConstraintOrderingInSolver) = *(uint8_t*)&world->dynamicsStepInfo.solverInfo.forceCoherentConstraintOrderingInSolver;
    off->deactivationNumInactiveFramesSelectFlag0 = world->dynamicsStepInfo.solverInfo.deactivationNumInactiveFramesSelectFlag[0];
    off->deactivationNumInactiveFramesSelectFlag1 = world->dynamicsStepInfo.solverInfo.deactivationNumInactiveFramesSelectFlag[1];
    off->deactivationIntegrateCounter = world->dynamicsStepInfo.solverInfo.deactivationIntegrateCounter;

    (*(unsigned int*)&off->iterativeLinearCastEarlyOutDistance) = *(uint32_t*)world->collisionInput->config;
    _ReadWriteBarrier();
    (*(unsigned int*)&off->iterativeLinearCastMaxIterations) = *(uint32_t*)&((Struct_140b547d0_unk90*)(world->collisionInput->config))->unk04;
    _ReadWriteBarrier();
    (*(unsigned char*)&off->enableDeprecatedWelding) = world->collisionInput->enableDeprecatedWelding;

    (*(unsigned char*)&off->shouldActivateOnRigidBodyTransformChange) = *(uint8_t*)&world->shouldActivateOnRigidBodyTransformChange;
    (*(unsigned int*)&off->toiCollisionResponseRotateNormal) = *(uint32_t*)&world->toiCollisionResponseRotateNormal;
    (*(unsigned int*)&off->maxSectorsPerMidphaseCollideTask) = *(uint32_t*)&world->maxSectorsPerMidphaseCollideTask;
    (*(unsigned int*)&off->maxSectorsPerNarrowphaseCollideTask) = *(uint32_t*)&world->maxSectorsPerNarrowphaseCollideTask;
    (*(unsigned char*)&off->processToisMultithreaded) = *(uint8_t*)&world->processToisMultithreaded;
    (*(unsigned int*)&off->maxEntriesPerToiMidphaseCollideTask) = *(uint32_t*)&world->maxEntriesPerToiMidphaseCollideTask;
    (*(unsigned int*)&off->maxEntriesPerToiNarrowphaseCollideTask) = *(uint32_t*)&world->maxEntriesPerToiNarrowphaseCollideTask;
    (*(unsigned int*)&off->maxNumToiCollisionPairsSinglethreaded) = *(uint32_t*)&world->maxNumToiCollisionPairsSinglethreaded;
    (*(unsigned int*)&off->deactivationReferenceDistance) = *(uint32_t*)&world->deactivationReferenceDistance;
    (*(unsigned int*)&off->numToisTillAllowedPenetrationSimplifiedToi) = *(uint32_t*)&world->numToisTillAllowedPenetrationSimplifiedToi;
    (*(unsigned int*)&off->numToisTillAllowedPenetrationToi) = *(uint32_t*)&world->numToisTillAllowedPenetrationToi;
    (*(unsigned int*)&off->numToisTillAllowedPenetrationToiHigher) = *(uint32_t*)&world->numToisTillAllowedPenetrationToiHigher;
    (*(unsigned int*)&off->numToisTillAllowedPenetrationToiForced) = *(uint32_t*)&world->numToisTillAllowedPenetrationToiForced;
    (*(unsigned char*)&off->enableDeactivation) = *(uint8_t*)&world->wantDeactivation;
    (*(unsigned char*)&off->simulationType) = *(uint8_t*)&world->simulationType;
    (*(unsigned int*)&off->frameMarkerPsiSnap) = (*(unsigned int*)&world->simulation->frameMarkerPsiSnap);
    (*(unsigned char*)&off->enableSimulationIslands) = *(uint8_t*)&world->wantSimulationIslands;
    (*(unsigned char*)&off->processActionsInSingleThread) = *(uint8_t*)&world->processActionsInSingleThread;
    (*(unsigned char*)&off->allowIntegrationOfIslandsWithoutConstraintsInASeparateJob) = *(uint8_t*)&world->allowIntegrationOfIslandsWithoutConstraintsInASeparateJob;
    off->minDesiredIslandSize = world->minDesiredIslandSize;

    off->fireCollisionCallbacks = hkpWorld_findWorldExtension(world, 0x3E9) != 0;
}
