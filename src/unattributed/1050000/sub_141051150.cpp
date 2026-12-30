// name: hkpWorldCinfo::operator=  // src: GUESS (confidence: medium) (dst typed hkpWorldCinfo; field-by-field copy with refcount retain/release on members; returns dst)
// sub_141051150: copy-assigns object fields (+0x10..+0xF8) with refcount retain/release on +0x58, +0x60, +0x78
#include "types/hkpWorldCinfo.h"
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_141051150_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141051150_dst {
    unsigned char _pad_0[0x40];
    unsigned char worldAabbMax[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141051150_dst) == 0x48, "Struct_141051150_dst layout");
}

// Opaque_141051150_newRef58: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141051150_newRef58;

// Opaque_141051150_newRef60: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141051150_newRef60;

// Opaque_141051150_newRef78: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141051150_newRef78;

namespace {
// Struct_141051150_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141051150_src {
    unsigned char _pad_0[0x10];
    unsigned char gravity[0x10];  // +10  src: GUESS (medium)
    unsigned int broadPhaseQuerySize;                 // 20  src: GUESS (medium)
    unsigned int contactRestingVelocity;                 // 24  src: GUESS (medium)
    unsigned char broadPhaseBorderBehaviour;                // 28  src: GUESS (medium)
    unsigned char postponeBorderCallbacks;                // 29  src: GUESS (medium)
    unsigned char _pad_2A[0x6];
    unsigned char worldAabbMin[0x10];  // +30  src: GUESS (medium)
    unsigned char worldAabbMax[0x10];  // +40  src: GUESS (medium)
    unsigned char useKdTree;                // 50  src: GUESS (medium)
    unsigned char useMultipleTree;                // 51  src: GUESS (medium)
    unsigned char treeUpdateType;                // 52  src: GUESS (medium)
    unsigned char autoUpdateKdTree;                // 53  src: GUESS (medium)
    unsigned int collisionTolerance;                 // 54  src: GUESS (medium)
    unsigned long long collisionFilter;           // 58  src: GUESS (medium)
    unsigned long long convexListFilter;           // 60  src: GUESS (medium)
    unsigned int expectedMaxLinearVelocity;                 // 68  src: GUESS (medium)
    unsigned int sizeOfToiEventQueue;                 // 6C  src: GUESS (medium)
    unsigned int expectedMinPsiDeltaTime;                 // 70  src: GUESS (medium)
    unsigned char _pad_74[0x4];
    unsigned long long memoryWatchDog;           // 78  src: GUESS (medium)
    unsigned int broadPhaseNumMarkers;                 // 80  src: GUESS (medium)
    unsigned char contactPointGeneration;                // 84  src: GUESS (medium)
    unsigned char allowToSkipConfirmedCallbacks;                // 85  src: GUESS (medium)
    unsigned char useHybridBroadphase;                // 86  src: GUESS (medium)
    unsigned char _pad_87[0x1];
    unsigned int solverTau;                 // 88  src: GUESS (medium)
    unsigned int solverDamp;                 // 8C  src: GUESS (medium)
    unsigned int solverIterations;                 // 90  src: GUESS (medium)
    unsigned int solverMicrosteps;                 // 94  src: GUESS (medium)
    unsigned int maxConstraintViolation;                 // 98  src: GUESS (medium)
    unsigned char forceCoherentOrdering;                // 9C  src: GUESS (medium)
    unsigned char _pad_9D[0x3];
    unsigned int snapConvexEdgeThreshold;                 // A0  src: GUESS (medium)
    unsigned int snapConcaveEdgeThreshold;                 // A4  src: GUESS (medium)
    unsigned char enableToiWeldRejection;                // A8  src: GUESS (medium)
    unsigned char enableDeprecatedWelding;                // A9  src: GUESS (medium)
    unsigned char _pad_AA[0x2];
    unsigned int linearCastEarlyOutDist;                 // AC  src: GUESS (medium)
    unsigned int linearCastMaxIterations;                 // B0  src: GUESS (medium)
    unsigned char unkB4;                // B4
    unsigned char unkB5;                // B5
    unsigned char deactivationIntegrateCounter;                // B6  src: GUESS (medium)
    unsigned char activateOnTransformChange;                // B7  src: GUESS (medium)
    unsigned int deactivationReferenceDistance;                 // B8  src: GUESS (medium)
    unsigned int toiResponseRotateNormal;                 // BC  src: GUESS (medium)
    unsigned int maxMidphaseSectors;                 // C0  src: GUESS (medium)
    unsigned int maxNarrowphaseSectors;                 // C4  src: GUESS (medium)
    unsigned char processToisMultithreaded;                // C8  src: GUESS (medium)
    unsigned char _pad_C9[0x3];
    unsigned int maxMidphaseToiEntries;                 // CC  src: GUESS (medium)
    unsigned int maxNarrowphaseToiEntries;                 // D0  src: GUESS (medium)
    unsigned int maxToiPairsSinglethreaded;                 // D4  src: GUESS (medium)
    unsigned int toisTillPenetSimplified;                 // D8  src: GUESS (medium)
    unsigned int toisTillPenetrationToi;                 // DC  src: GUESS (medium)
    unsigned int toisTillPenetrationHigher;                 // E0  src: GUESS (medium)
    unsigned int toisTillPenetrationForced;                 // E4  src: GUESS (medium)
    unsigned char enableDeactivation;                // E8  src: GUESS (medium)
    unsigned char simulationType;                // E9  src: GUESS (medium)
    unsigned char enableSimulationIslands;                // EA  src: GUESS (medium)
    unsigned char _pad_EB[0x1];
    unsigned int minDesiredIslandSize;                 // EC  src: GUESS (medium)
    unsigned char processActionsInSingleThread;                // F0  src: GUESS (medium)
    unsigned char separateIslandIntegration;                // F1  src: GUESS (medium)
    unsigned char _pad_F2[0x2];
    unsigned int frameMarkerPsiSnap;                 // F4  src: GUESS (medium)
    unsigned char fireCollisionCallbacks;                // F8  src: GUESS (medium)
    unsigned char _pad_F9[0x7];
};
static_assert(sizeof(Struct_141051150_src) == 0x100, "Struct_141051150_src layout");
}

struct RefObj;

extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

extern "C" hkpWorldCinfo* sub_141051150(hkpWorldCinfo* dst /* src: GUESS (medium) */, const Struct_141051150_src* src /* src: GUESS (medium) */) {
    *(__m128i*)&dst->gravity = _mm_loadu_si128((const __m128i*)&src->gravity[0]);
    dst->broadPhaseQuerySize = (const uint32_t)src->broadPhaseQuerySize;
    *(unsigned int*)&dst->contactRestingVelocity = src->contactRestingVelocity;
    dst->broadPhaseBorderBehaviour = (const uint8_t)src->broadPhaseBorderBehaviour;
    *(unsigned char*)&dst->mtPostponeAndSortBroadPhaseBorderCallbacks = src->postponeBorderCallbacks;
    *(__m128i*)&dst->broadPhaseWorldAabb = _mm_loadu_si128((const __m128i*)&src->worldAabbMin[0]);
    *(__m128i*)((Struct_141051150_dst*)dst)->worldAabbMax = _mm_loadu_si128((const __m128i*)&src->worldAabbMax[0]);
    *(unsigned char*)&dst->useKdTree = src->useKdTree;
    *(unsigned char*)&dst->useMultipleTree = src->useMultipleTree;
    dst->treeUpdateType = (const uint8_t)src->treeUpdateType;
    *(unsigned char*)&dst->autoUpdateKdTree = src->autoUpdateKdTree;
    *(unsigned int*)&dst->collisionTolerance = src->collisionTolerance;

    // retain new +0x58 ref before releasing old one
    Opaque_141051150_newRef58* newRef58 = (Opaque_141051150_newRef58*)src->collisionFilter;  // src: GUESS (low)
    if (newRef58)
        hkReferencedObject_AddReference((char*)newRef58);
    RefObj* oldRef58 = (RefObj*)*(void**)&dst->collisionFilter;  // src: GUESS (low)
    if (oldRef58)
        hkReferencedObject_RemoveReference(oldRef58);
    *(void**)&dst->collisionFilter = (void* const)src->collisionFilter;

    // retain new +0x60 ref before releasing old one
    Opaque_141051150_newRef60* newRef60 = (Opaque_141051150_newRef60*)src->convexListFilter;  // src: GUESS (low)
    if (newRef60)
        hkReferencedObject_AddReference((char*)newRef60);
    RefObj* oldRef60 = (RefObj*)*(void**)&dst->convexListFilter;  // src: GUESS (low)
    if (oldRef60)
        hkReferencedObject_RemoveReference(oldRef60);
    *(void**)&dst->convexListFilter = (void* const)src->convexListFilter;

    *(unsigned int*)&dst->expectedMaxLinearVelocity = src->expectedMaxLinearVelocity;
    dst->sizeOfToiEventQueue = (const uint32_t)src->sizeOfToiEventQueue;
    *(unsigned int*)&dst->expectedMinPsiDeltaTime = src->expectedMinPsiDeltaTime;

    // retain new +0x78 ref before releasing old one
    Opaque_141051150_newRef78* newRef78 = (Opaque_141051150_newRef78*)src->memoryWatchDog;  // src: GUESS (low)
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
    *(unsigned int*)&dst->solverTau = src->solverTau;
    *(unsigned int*)&dst->solverDamp = src->solverDamp;
    dst->solverIterations = (const uint32_t)src->solverIterations;
    dst->solverMicrosteps = (const uint32_t)src->solverMicrosteps;
    *(unsigned int*)&dst->maxConstraintViolation = src->maxConstraintViolation;
    *(unsigned char*)&dst->forceCoherentConstraintOrderingInSolver = src->forceCoherentOrdering;
    *(unsigned int*)&dst->snapCollisionToConvexEdgeThreshold = src->snapConvexEdgeThreshold;
    *(unsigned int*)&dst->snapCollisionToConcaveEdgeThreshold = src->snapConcaveEdgeThreshold;
    *(unsigned char*)&dst->enableToiWeldRejection = src->enableToiWeldRejection;
    *(unsigned char*)&dst->enableDeprecatedWelding = src->enableDeprecatedWelding;
    *(unsigned int*)&dst->iterativeLinearCastEarlyOutDistance = src->linearCastEarlyOutDist;
    dst->iterativeLinearCastMaxIterations = (const uint32_t)src->linearCastMaxIterations;
    dst->deactivationNumInactiveFramesSelectFlag0 = src->unkB4;
    dst->deactivationNumInactiveFramesSelectFlag1 = src->unkB5;
    dst->deactivationIntegrateCounter = src->deactivationIntegrateCounter;
    *(unsigned char*)&dst->shouldActivateOnRigidBodyTransformChange = src->activateOnTransformChange;
    *(unsigned int*)&dst->deactivationReferenceDistance = src->deactivationReferenceDistance;
    *(unsigned int*)&dst->toiCollisionResponseRotateNormal = src->toiResponseRotateNormal;
    dst->maxSectorsPerMidphaseCollideTask = (const uint32_t)src->maxMidphaseSectors;
    dst->maxSectorsPerNarrowphaseCollideTask = (const uint32_t)src->maxNarrowphaseSectors;
    *(unsigned char*)&dst->processToisMultithreaded = src->processToisMultithreaded;
    dst->maxEntriesPerToiMidphaseCollideTask = (const uint32_t)src->maxMidphaseToiEntries;
    dst->maxEntriesPerToiNarrowphaseCollideTask = (const uint32_t)src->maxNarrowphaseToiEntries;
    dst->maxNumToiCollisionPairsSinglethreaded = (const uint32_t)src->maxToiPairsSinglethreaded;
    *(unsigned int*)&dst->numToisTillAllowedPenetrationSimplifiedToi = src->toisTillPenetSimplified;
    *(unsigned int*)&dst->numToisTillAllowedPenetrationToi = src->toisTillPenetrationToi;
    *(unsigned int*)&dst->numToisTillAllowedPenetrationToiHigher = src->toisTillPenetrationHigher;
    *(unsigned int*)&dst->numToisTillAllowedPenetrationToiForced = src->toisTillPenetrationForced;
    *(unsigned char*)&dst->enableDeactivation = src->enableDeactivation;
    dst->simulationType = (const uint8_t)src->simulationType;
    *(unsigned char*)&dst->enableSimulationIslands = src->enableSimulationIslands;
    dst->minDesiredIslandSize = src->minDesiredIslandSize;
    *(unsigned char*)&dst->processActionsInSingleThread = src->processActionsInSingleThread;
    *(unsigned char*)&dst->allowIntegrationOfIslandsWithoutConstraintsInASeparateJob = src->separateIslandIntegration;
    *(unsigned int*)&dst->frameMarkerPsiSnap = src->frameMarkerPsiSnap;
    *(unsigned char*)&dst->fireCollisionCallbacks = src->fireCollisionCallbacks;

    return dst;  // src: GUESS (low)
}
