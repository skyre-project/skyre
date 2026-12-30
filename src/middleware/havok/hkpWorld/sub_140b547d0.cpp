// name: hkpWorld::getCinfo  // src: HAVOK_SDK (called from a matched function 0.704, 6 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpWorld::getCinfo(hkpWorldCinfo &)const)
// sub_140b547d0: copies object state and smart pointers from a1 to a2
#include "types/hkpWorld.h"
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
// Struct_140b547d0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b547d0_a1 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x3D0];         // 20  src: SHAPE (embedded object: address only)
    unsigned char broadPhaseWorldMin[0x10];         // 3F0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char broadPhaseWorldMax[0x8];          // 400  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b547d0_a1) == 0x408, "Struct_140b547d0_a1 layout");
}

namespace {
// Struct_140b547d0_unkC8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b547d0_unkC8 {
    unsigned char _pad_0[0x10];
    unsigned int tolerance;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x74];
    unsigned char enableDeprecatedWelding;                // 88  src: GUESS (medium)
    unsigned char skipConfirmedCallbacks;                // 89  src: GUESS (medium)
    unsigned char _pad_8A[0x6];
    void* config;  // 90  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b547d0_unkC8) == 0x98, "Struct_140b547d0_unkC8 layout");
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
// Struct_140b547d0_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b547d0_unk10 {
    unsigned char _pad_0[0x34];
    unsigned int frameMarkerPsiSnap;  // 34  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b547d0_unk10) == 0x38, "Struct_140b547d0_unk10 layout");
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
// Struct_140b547d0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b547d0_a2 {
    unsigned char _pad_0[0x10];
    unsigned char gravity[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int broadPhaseQuerySize;                 // 20  src: GUESS (medium)
    unsigned int contactRestingVelocity;                 // 24  src: GUESS (medium)
    unsigned char borderBehaviour;                // 28  src: GUESS (medium)
    unsigned char borderOption;                // 29  src: GUESS (low)
    unsigned char _pad_2A[0x6];
    unsigned char broadPhaseWorldMin[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char broadPhaseWorldMax[0x10];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    bool useKdTree;                         // 50  src: GUESS (low)
    bool useSecondKdTree;                         // 51  src: GUESS (low)
    unsigned char _pad_52[0x1];
    unsigned char autoUpdateTree;                // 53  src: GUESS (medium)
    unsigned int collisionTolerance;                 // 54  src: GUESS (medium)
    void* collisionFilter;                        // 58  src: GUESS (medium)
    void* convexListFilter;                        // 60  src: GUESS (medium)
    unsigned int unk68;                 // 68
    unsigned int sizeOfToiEventQueue;                 // 6C  src: GUESS (medium)
    unsigned int unk70;                 // 70
    unsigned char _pad_74[0x4];
    void* memoryWatchDog;                        // 78  src: GUESS (medium)
    unsigned int broadPhaseNumMarkers;                 // 80  src: GUESS (medium)
    unsigned char contactPointGeneration;                // 84  src: GUESS (medium)
    unsigned char skipConfirmedCallbacks;                // 85  src: GUESS (medium)
    unsigned char _pad_86[0x2];
    unsigned int tau;                 // 88  src: GUESS (medium)
    unsigned int damping;                 // 8C  src: GUESS (medium)
    unsigned int numSteps;                 // 90  src: GUESS (medium)
    unsigned int numMicroSteps;                 // 94  src: GUESS (medium)
    float maxConstraintViolation;                        // 98  src: GUESS (medium)
    unsigned char forceCoherentOrdering;                // 9C  src: GUESS (medium)
    unsigned char _pad_9D[0x3];
    unsigned int snapToConvexEdgeThreshold;  // A0  src: GUESS (medium)
    unsigned char _pad_A4[0x4];
    unsigned char enableToiWeldRejection;                // A8  src: GUESS (medium)
    unsigned char enableDeprecatedWelding;                // A9  src: GUESS (medium)
    unsigned char _pad_AA[0x2];
    unsigned int unkAC;                 // AC
    unsigned int unkB0;                 // B0
    unsigned char firstDeactivationFlag;                // B4  src: GUESS (medium)
    unsigned char secondDeactivationFlag;                // B5  src: GUESS (medium)
    unsigned char deactivationCounter;                // B6  src: GUESS (medium)
    unsigned char activateOnTransformChange;                // B7  src: GUESS (medium)
    unsigned int deactivationRefDistance;                 // B8  src: GUESS (low)
    unsigned int toiResponseRotateNormal;                 // BC  src: GUESS (medium)
    unsigned int midphaseSectorsPerTask;                 // C0  src: GUESS (medium)
    unsigned int narrowphaseSectorsPerTask;                 // C4  src: GUESS (medium)
    unsigned char processToisMultithreaded;                // C8  src: GUESS (medium)
    unsigned char _pad_C9[0x3];
    unsigned int midphaseEntriesPerTask;                 // CC  src: GUESS (medium)
    unsigned int narrowphaseEntriesPerTask;                 // D0  src: GUESS (medium)
    unsigned int maxToiPairsSingleThreaded;                 // D4  src: GUESS (medium)
    unsigned int toisTillSimplifiedToi;                 // D8  src: GUESS (medium)
    unsigned int toisTillPenetrationToi;                 // DC  src: GUESS (medium)
    unsigned int toisTillPenetrationHigher;                 // E0  src: GUESS (medium)
    unsigned int toisTillPenetrationForced;                 // E4  src: GUESS (medium)
    unsigned char wantDeactivation;                // E8  src: GUESS (medium)
    unsigned char simulationType;                // E9  src: GUESS (medium)
    unsigned char wantSimulationIslands;                // EA  src: GUESS (medium)
    unsigned char _pad_EB[0x1];
    unsigned int minDesiredIslandSize;                 // EC  src: GUESS (medium)
    unsigned char actionsInSingleThread;                // F0  src: GUESS (medium)
    unsigned char allowSeparateIslandJob;                // F1  src: GUESS (medium)
    unsigned char _pad_F2[0x2];
    unsigned int frameMarkerPsiSnap;                 // F4  src: GUESS (medium)
    bool fireCollisionCallbacks;                         // F8  src: GUESS (medium)
    unsigned char _pad_F9[0x7];
};
static_assert(sizeof(Struct_140b547d0_a2) == 0x100, "Struct_140b547d0_a2 layout");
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
extern "C" void sub_140b547d0(hkpWorld* world /* src: GUESS (medium) */, Struct_140b547d0_a2* off /* src: GUESS (low) */) {
    (*(__m128*)&off->gravity) = *(__m128*)&world->gravity;
    off->broadPhaseQuerySize = *(uint32_t*)&world->broadPhaseQuerySize;
    (*(__m128*)&off->broadPhaseWorldMin) = *(__m128*)&world->broadPhaseExtents;
    (*(__m128*)&off->broadPhaseWorldMax) = *(__m128*)((Struct_140b547d0_a1*)world)->broadPhaseWorldMax;
    off->collisionTolerance = ((Struct_140b547d0_unkC8*)*(void**)&world->collisionInput)->tolerance;

    char* pD0 = (char*)*(void**)&world->collisionFilter;
    if (pD0)
        hkReferencedObject_AddReference(pD0);
    RefObj* old58 = (RefObj*)off->collisionFilter;
    if (old58)
        hkReferencedObject_RemoveReference(old58);
    off->collisionFilter = pD0;

    char* pE0 = (char*)*(void**)&world->convexListFilter;
    if (pE0)
        hkReferencedObject_AddReference(pE0);
    RefObj* old60 = (RefObj*)off->convexListFilter;
    if (old60)
        hkReferencedObject_RemoveReference(old60);
    off->convexListFilter = pE0;

    Struct_140b547d0_p290* border = (Struct_140b547d0_p290*)*(void**)&world->broadPhaseBorder;
    off->borderBehaviour = border ? (uint8_t)(border->borderBehaviour) : 3;

    volatile uint8_t tmp29;
    Struct_140b547d0_p290* p290_b = (Struct_140b547d0_p290*)*(void**)&world->broadPhaseBorder;
    if (p290_b)
        tmp29 = p290_b->borderOption;
    else
        tmp29 = 0;
    off->borderOption = tmp29;

    Struct_140b547d0_p90* treeManager = (Struct_140b547d0_p90*)*(void**)&world->kdTreeManager;
    off->useKdTree = treeManager && (treeManager->treeKind == 0);

    Struct_140b547d0_p90_b* p90_b = (Struct_140b547d0_p90_b*)*(void**)&world->kdTreeManager;
    off->useSecondKdTree = p90_b && (p90_b->treeKind == 1);

    off->autoUpdateTree = *(uint8_t*)&world->autoUpdateTree;
    off->unk68 = ((Struct_140b547d0_unkD8*)*(void**)&world->collisionDispatcher)->unk2988;
    off->unk70 = ((Struct_140b547d0_unkD8*)*(void**)&world->collisionDispatcher)->unk298C;

    off->snapToConvexEdgeThreshold = *(uint32_t*)&world->snapCollisionToConvexEdgeThreshold;
    _ReadWriteBarrier();
    off->snapToConvexEdgeThreshold = *(uint32_t*)&world->snapCollisionToConcaveEdgeThreshold;
    off->enableToiWeldRejection = *(uint8_t*)&world->enableToiWeldRejection;

    char* watchDog = (char*)*(void**)&world->memoryWatchDog;
    if (watchDog)
        hkReferencedObject_AddReference(watchDog);
    RefObj* old78 = (RefObj*)off->memoryWatchDog;
    if (old78)
        hkReferencedObject_RemoveReference(old78);
    off->memoryWatchDog = *(void**)&world->memoryWatchDog;

    off->broadPhaseNumMarkers = *(uint32_t*)&world->broadPhaseNumMarkers;
    off->sizeOfToiEventQueue = *(uint32_t*)&world->sizeOfToiEventQueue;
    off->contactPointGeneration = *(uint8_t*)&world->contactPointGeneration;
    off->skipConfirmedCallbacks = ((Struct_140b547d0_unkC8*)*(void**)&world->collisionInput)->skipConfirmedCallbacks;
    off->contactRestingVelocity = *(uint32_t*)&world->dynamicsStepInfo.solverInfo.contactRestingVelocity;
    off->tau = *(uint32_t*)&world->dynamicsStepInfo.solverInfo.tau;
    off->damping = *(uint32_t*)&world->dynamicsStepInfo.solverInfo.damping;
    off->numSteps = *(uint32_t*)&world->dynamicsStepInfo.solverInfo.numSteps;
    off->numMicroSteps = *(uint32_t*)&world->dynamicsStepInfo.solverInfo.numMicroSteps;
    off->maxConstraintViolation = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(world->dynamicsStepInfo.solverInfo.maxConstraintViolationSqrd)));
    off->forceCoherentOrdering = *(uint8_t*)&world->dynamicsStepInfo.solverInfo.forceCoherentConstraintOrderingInSolver;
    off->firstDeactivationFlag = world->dynamicsStepInfo.solverInfo.deactivationNumInactiveFramesSelectFlag[0];
    off->secondDeactivationFlag = world->dynamicsStepInfo.solverInfo.deactivationNumInactiveFramesSelectFlag[1];
    off->deactivationCounter = world->dynamicsStepInfo.solverInfo.deactivationIntegrateCounter;

    off->unkAC = *(uint32_t*)((Struct_140b547d0_unkC8*)*(void**)&world->collisionInput)->config;
    _ReadWriteBarrier();
    off->unkB0 = *(uint32_t*)&((Struct_140b547d0_unk90*)(((Struct_140b547d0_unkC8*)*(void**)&world->collisionInput)->config))->unk04;
    _ReadWriteBarrier();
    off->enableDeprecatedWelding = ((Struct_140b547d0_unkC8*)*(void**)&world->collisionInput)->enableDeprecatedWelding;

    off->activateOnTransformChange = *(uint8_t*)&world->shouldActivateOnRigidBodyTransformChange;
    off->toiResponseRotateNormal = *(uint32_t*)&world->toiCollisionResponseRotateNormal;
    off->midphaseSectorsPerTask = *(uint32_t*)&world->maxSectorsPerMidphaseCollideTask;
    off->narrowphaseSectorsPerTask = *(uint32_t*)&world->maxSectorsPerNarrowphaseCollideTask;
    off->processToisMultithreaded = *(uint8_t*)&world->processToisMultithreaded;
    off->midphaseEntriesPerTask = *(uint32_t*)&world->maxEntriesPerToiMidphaseCollideTask;
    off->narrowphaseEntriesPerTask = *(uint32_t*)&world->maxEntriesPerToiNarrowphaseCollideTask;
    off->maxToiPairsSingleThreaded = *(uint32_t*)&world->maxNumToiCollisionPairsSinglethreaded;
    off->deactivationRefDistance = *(uint32_t*)&world->deactivationReferenceDistance;
    off->toisTillSimplifiedToi = *(uint32_t*)&world->numToisTillAllowedPenetrationSimplifiedToi;
    off->toisTillPenetrationToi = *(uint32_t*)&world->numToisTillAllowedPenetrationToi;
    off->toisTillPenetrationHigher = *(uint32_t*)&world->numToisTillAllowedPenetrationToiHigher;
    off->toisTillPenetrationForced = *(uint32_t*)&world->numToisTillAllowedPenetrationToiForced;
    off->wantDeactivation = *(uint8_t*)&world->wantDeactivation;
    off->simulationType = *(uint8_t*)&world->simulationType;
    off->frameMarkerPsiSnap = ((Struct_140b547d0_unk10*)*(void**)&world->simulation)->frameMarkerPsiSnap;
    off->wantSimulationIslands = *(uint8_t*)&world->wantSimulationIslands;
    off->actionsInSingleThread = *(uint8_t*)&world->processActionsInSingleThread;
    off->allowSeparateIslandJob = *(uint8_t*)&world->allowIntegrationOfIslandsWithoutConstraintsInASeparateJob;
    off->minDesiredIslandSize = world->minDesiredIslandSize;

    off->fireCollisionCallbacks = hkpWorld_findWorldExtension(world, 0x3E9) != 0;
}
