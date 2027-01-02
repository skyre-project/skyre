// name: hkpWorldCinfo::operator=  // src: GUESS (confidence: medium) (dst typed hkpWorldCinfo; field-by-field copy with refcount retain/release on members; returns dst)
// sub_141051150: copy-assigns object fields (+0x10..+0xF8) with refcount retain/release on +0x58, +0x60, +0x78
#include "types/hkpWorldCinfo.h"
#include "types/hkpConvexListFilter.h"
#include "types/hkpCollisionFilter.h"
#include "types/hkWorldMemoryAvailableWatchDog.h"
#include "types/bhkWorldCinfo.h"
#include <stdint.h>
#include <intrin.h>

struct RefObj;

extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

extern "C" hkpWorldCinfo* sub_141051150(hkpWorldCinfo* dst /* src: GUESS (medium) */, const bhkWorldCinfo* src /* src: GUESS (medium) */) {
    *(__m128i*)&dst->gravity = _mm_loadu_si128((const __m128i*)&((unsigned char*)&src->gravity)[0]);
    dst->broadPhaseQuerySize = (const uint32_t)src->broadPhaseQuerySize;
    *(unsigned int*)&dst->contactRestingVelocity = (*(unsigned int*)&src->contactRestingVelocity);
    dst->broadPhaseBorderBehaviour = (const uint8_t)src->broadPhaseBorderBehaviour;
    *(unsigned char*)&dst->mtPostponeAndSortBroadPhaseBorderCallbacks = src->mtPostponeAndSortBroadPhaseBorderCallbacks;
    *(__m128i*)&dst->broadPhaseWorldAabb = _mm_loadu_si128((const __m128i*)&((unsigned char*)&src->broadPhaseWorldAabb)[0]);
    *(__m128i*)&dst->broadPhaseWorldAabb.max = _mm_loadu_si128((const __m128i*)&((unsigned char*)&src->broadPhaseWorldAabb.max)[0]);
    *(unsigned char*)&dst->useKdTree = src->useKdTree;
    *(unsigned char*)&dst->useMultipleTree = src->useMultipleTree;
    dst->treeUpdateType = (const uint8_t)src->treeUpdateType;
    *(unsigned char*)&dst->autoUpdateKdTree = src->autoUpdateKdTree;
    *(unsigned int*)&dst->collisionTolerance = (*(unsigned int*)&src->collisionTolerance);

    // retain new +0x58 ref before releasing old one
    hkpCollisionFilter* newRef58 = (hkpCollisionFilter*)src->collisionFilter;  // src: GUESS (low)
    if (newRef58)
        hkReferencedObject_AddReference((char*)newRef58);
    RefObj* oldRef58 = (RefObj*)*(void**)&dst->collisionFilter;  // src: GUESS (low)
    if (oldRef58)
        hkReferencedObject_RemoveReference(oldRef58);
    *(void**)&dst->collisionFilter = (void* const)src->collisionFilter;

    // retain new +0x60 ref before releasing old one
    hkpConvexListFilter* newRef60 = (hkpConvexListFilter*)src->convexListFilter;  // src: GUESS (low)
    if (newRef60)
        hkReferencedObject_AddReference((char*)newRef60);
    RefObj* oldRef60 = (RefObj*)*(void**)&dst->convexListFilter;  // src: GUESS (low)
    if (oldRef60)
        hkReferencedObject_RemoveReference(oldRef60);
    *(void**)&dst->convexListFilter = (void* const)src->convexListFilter;

    *(unsigned int*)&dst->expectedMaxLinearVelocity = (*(unsigned int*)&src->expectedMaxLinearVelocity);
    dst->sizeOfToiEventQueue = (const uint32_t)src->sizeOfToiEventQueue;
    *(unsigned int*)&dst->expectedMinPsiDeltaTime = (*(unsigned int*)&src->expectedMinPsiDeltaTime);

    // retain new +0x78 ref before releasing old one
    hkWorldMemoryAvailableWatchDog* newRef78 = (hkWorldMemoryAvailableWatchDog*)src->memoryWatchDog;  // src: GUESS (low)
    if (newRef78)
        hkReferencedObject_AddReference((char*)newRef78);
    RefObj* oldRef78 = (RefObj*)*(void**)&dst->memoryWatchDog;  // src: GUESS (low)
    if (oldRef78)
        hkReferencedObject_RemoveReference(oldRef78);
    *(void**)&dst->memoryWatchDog = (void* const)src->memoryWatchDog;

    dst->broadPhaseNumMarkers = (const uint32_t)src->broadPhaseNumMarkers;
    dst->contactPointGeneration = (const uint8_t)src->contactPointGeneration;
    *(unsigned char*)&dst->allowToSkipConfirmedCallbacks = src->allowToSkipConfirmedCallbacks;
    *(unsigned char*)&dst->useHybridBroadphase = src->useHybridBroadphase;
    *(unsigned int*)&dst->solverTau = (*(unsigned int*)&src->solverTau);
    *(unsigned int*)&dst->solverDamp = (*(unsigned int*)&src->solverDamp);
    dst->solverIterations = (const uint32_t)src->solverIterations;
    dst->solverMicrosteps = (const uint32_t)src->solverMicrosteps;
    *(unsigned int*)&dst->maxConstraintViolation = (*(unsigned int*)&src->maxConstraintViolation);
    *(unsigned char*)&dst->forceCoherentConstraintOrderingInSolver = src->forceCoherentConstraintOrderingInSolver;
    *(unsigned int*)&dst->snapCollisionToConvexEdgeThreshold = (*(unsigned int*)&src->snapCollisionToConvexEdgeThreshold);
    *(unsigned int*)&dst->snapCollisionToConcaveEdgeThreshold = (*(unsigned int*)&src->snapCollisionToConcaveEdgeThreshold);
    *(unsigned char*)&dst->enableToiWeldRejection = src->enableToiWeldRejection;
    *(unsigned char*)&dst->enableDeprecatedWelding = src->enableDeprecatedWelding;
    *(unsigned int*)&dst->iterativeLinearCastEarlyOutDistance = (*(unsigned int*)&src->iterativeLinearCastEarlyOutDistance);
    dst->iterativeLinearCastMaxIterations = (const uint32_t)src->iterativeLinearCastMaxIterations;
    dst->deactivationNumInactiveFramesSelectFlag0 = src->deactivationNumInactiveFramesSelectFlag0;
    dst->deactivationNumInactiveFramesSelectFlag1 = src->deactivationNumInactiveFramesSelectFlag1;
    dst->deactivationIntegrateCounter = src->deactivationIntegrateCounter;
    *(unsigned char*)&dst->shouldActivateOnRigidBodyTransformChange = src->shouldActivateOnRigidBodyTransformChange;
    *(unsigned int*)&dst->deactivationReferenceDistance = (*(unsigned int*)&src->deactivationReferenceDistance);
    *(unsigned int*)&dst->toiCollisionResponseRotateNormal = (*(unsigned int*)&src->toiCollisionResponseRotateNormal);
    dst->maxSectorsPerMidphaseCollideTask = (const uint32_t)src->maxSectorsPerMidphaseCollideTask;
    dst->maxSectorsPerNarrowphaseCollideTask = (const uint32_t)src->maxSectorsPerNarrowphaseCollideTask;
    *(unsigned char*)&dst->processToisMultithreaded = src->processToisMultithreaded;
    dst->maxEntriesPerToiMidphaseCollideTask = (const uint32_t)src->maxEntriesPerToiMidphaseCollideTask;
    dst->maxEntriesPerToiNarrowphaseCollideTask = (const uint32_t)src->maxEntriesPerToiNarrowphaseCollideTask;
    dst->maxNumToiCollisionPairsSinglethreaded = (const uint32_t)src->maxNumToiCollisionPairsSinglethreaded;
    *(unsigned int*)&dst->numToisTillAllowedPenetrationSimplifiedToi = (*(unsigned int*)&src->numToisTillAllowedPenetrationSimplifiedToi);
    *(unsigned int*)&dst->numToisTillAllowedPenetrationToi = (*(unsigned int*)&src->numToisTillAllowedPenetrationToi);
    *(unsigned int*)&dst->numToisTillAllowedPenetrationToiHigher = (*(unsigned int*)&src->numToisTillAllowedPenetrationToiHigher);
    *(unsigned int*)&dst->numToisTillAllowedPenetrationToiForced = (*(unsigned int*)&src->numToisTillAllowedPenetrationToiForced);
    *(unsigned char*)&dst->enableDeactivation = src->enableDeactivation;
    dst->simulationType = (const uint8_t)src->simulationType;
    *(unsigned char*)&dst->enableSimulationIslands = src->enableSimulationIslands;
    dst->minDesiredIslandSize = src->minDesiredIslandSize;
    *(unsigned char*)&dst->processActionsInSingleThread = src->processActionsInSingleThread;
    *(unsigned char*)&dst->allowIntegrationOfIslandsWithoutConstraintsInASeparateJob = src->allowIntegrationOfIslandsWithoutConstraintsInASeparateJob;
    *(unsigned int*)&dst->frameMarkerPsiSnap = (*(unsigned int*)&src->frameMarkerPsiSnap);
    *(unsigned char*)&dst->fireCollisionCallbacks = src->fireCollisionCallbacks;

    return dst;  // src: GUESS (low)
}
