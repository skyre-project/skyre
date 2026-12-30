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
    unsigned char unk3F0[0x10];         // 3F0  src: SHAPE (embedded object: address only)
    unsigned char unk400[0x8];          // 400  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b547d0_a1) == 0x408, "Struct_140b547d0_a1 layout");
}

namespace {
// Struct_140b547d0_unkC8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b547d0_unkC8 {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x74];
    unsigned char unk88;                // 88
    unsigned char unk89;                // 89
    unsigned char _pad_8A[0x6];
    void* unk90;  // 90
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
    unsigned int unk34;  // 34
};
static_assert(sizeof(Struct_140b547d0_unk10) == 0x38, "Struct_140b547d0_unk10 layout");
}

namespace {
// Struct_140b547d0_p90: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b547d0_p90 {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
static_assert(sizeof(Struct_140b547d0_p90) == 0x14, "Struct_140b547d0_p90 layout");
}

namespace {
// Struct_140b547d0_p90_b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b547d0_p90_b {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
static_assert(sizeof(Struct_140b547d0_p90_b) == 0x14, "Struct_140b547d0_p90_b layout");
}

namespace {
// Struct_140b547d0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b547d0_a2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned char unk28;                // 28
    unsigned char unk29;                // 29
    unsigned char _pad_2A[0x6];
    unsigned char unk30[0x10];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x10];          // 40  src: SHAPE (embedded object: address only)
    bool unk50;                         // 50
    bool unk51;                         // 51
    unsigned char _pad_52[0x1];
    unsigned char unk53;                // 53
    unsigned int unk54;                 // 54
    void* unk58;                        // 58
    void* unk60;                        // 60
    unsigned int unk68;                 // 68
    unsigned int unk6C;                 // 6C
    unsigned int unk70;                 // 70
    unsigned char _pad_74[0x4];
    void* unk78;                        // 78
    unsigned int unk80;                 // 80
    unsigned char unk84;                // 84
    unsigned char unk85;                // 85
    unsigned char _pad_86[0x2];
    unsigned int unk88;                 // 88
    unsigned int unk8C;                 // 8C
    unsigned int unk90;                 // 90
    unsigned int unk94;                 // 94
    float unk98;                        // 98
    unsigned char unk9C;                // 9C
    unsigned char _pad_9D[0x3];
    unsigned int unkA0;  // A0
    unsigned char _pad_A4[0x4];
    unsigned char unkA8;                // A8
    unsigned char unkA9;                // A9
    unsigned char _pad_AA[0x2];
    unsigned int unkAC;                 // AC
    unsigned int unkB0;                 // B0
    unsigned char unkB4;                // B4
    unsigned char unkB5;                // B5
    unsigned char unkB6;                // B6
    unsigned char unkB7;                // B7
    unsigned int unkB8;                 // B8
    unsigned int unkBC;                 // BC
    unsigned int unkC0;                 // C0
    unsigned int unkC4;                 // C4
    unsigned char unkC8;                // C8
    unsigned char _pad_C9[0x3];
    unsigned int unkCC;                 // CC
    unsigned int unkD0;                 // D0
    unsigned int unkD4;                 // D4
    unsigned int unkD8;                 // D8
    unsigned int unkDC;                 // DC
    unsigned int unkE0;                 // E0
    unsigned int unkE4;                 // E4
    unsigned char unkE8;                // E8
    unsigned char unkE9;                // E9
    unsigned char unkEA;                // EA
    unsigned char _pad_EB[0x1];
    unsigned int minDesiredIslandSize;                 // EC  src: GUESS (medium)
    unsigned char unkF0;                // F0
    unsigned char unkF1;                // F1
    unsigned char _pad_F2[0x2];
    unsigned int unkF4;                 // F4
    bool unkF8;                         // F8
    unsigned char _pad_F9[0x7];
};
static_assert(sizeof(Struct_140b547d0_a2) == 0x100, "Struct_140b547d0_a2 layout");
}

namespace {
// Struct_140b547d0_p290: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b547d0_p290 {
    unsigned char _pad_0[0x60];
    unsigned int unk60;                 // 60
    unsigned char unk64;                // 64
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
    (*(__m128*)&off->unk10) = *(__m128*)&world->gravity;
    off->unk20 = *(uint32_t*)&world->broadPhaseQuerySize;
    (*(__m128*)&off->unk30) = *(__m128*)&world->broadPhaseExtents;
    (*(__m128*)&off->unk40) = *(__m128*)((Struct_140b547d0_a1*)world)->unk400;
    off->unk54 = ((Struct_140b547d0_unkC8*)*(void**)&world->collisionInput)->unk10;

    char* pD0 = (char*)*(void**)&world->collisionFilter;
    if (pD0)
        hkReferencedObject_AddReference(pD0);
    RefObj* old58 = (RefObj*)off->unk58;
    if (old58)
        hkReferencedObject_RemoveReference(old58);
    off->unk58 = pD0;

    char* pE0 = (char*)*(void**)&world->convexListFilter;
    if (pE0)
        hkReferencedObject_AddReference(pE0);
    RefObj* old60 = (RefObj*)off->unk60;
    if (old60)
        hkReferencedObject_RemoveReference(old60);
    off->unk60 = pE0;

    Struct_140b547d0_p290* border = (Struct_140b547d0_p290*)*(void**)&world->broadPhaseBorder;
    off->unk28 = border ? (uint8_t)(border->unk60) : 3;

    volatile uint8_t tmp29;
    Struct_140b547d0_p290* p290_b = (Struct_140b547d0_p290*)*(void**)&world->broadPhaseBorder;
    if (p290_b)
        tmp29 = p290_b->unk64;
    else
        tmp29 = 0;
    off->unk29 = tmp29;

    Struct_140b547d0_p90* treeManager = (Struct_140b547d0_p90*)*(void**)&world->kdTreeManager;
    off->unk50 = treeManager && (treeManager->unk10 == 0);

    Struct_140b547d0_p90_b* p90_b = (Struct_140b547d0_p90_b*)*(void**)&world->kdTreeManager;
    off->unk51 = p90_b && (p90_b->unk10 == 1);

    off->unk53 = *(uint8_t*)&world->autoUpdateTree;
    off->unk68 = ((Struct_140b547d0_unkD8*)*(void**)&world->collisionDispatcher)->unk2988;
    off->unk70 = ((Struct_140b547d0_unkD8*)*(void**)&world->collisionDispatcher)->unk298C;

    off->unkA0 = *(uint32_t*)&world->snapCollisionToConvexEdgeThreshold;
    _ReadWriteBarrier();
    off->unkA0 = *(uint32_t*)&world->snapCollisionToConcaveEdgeThreshold;
    off->unkA8 = *(uint8_t*)&world->enableToiWeldRejection;

    char* watchDog = (char*)*(void**)&world->memoryWatchDog;
    if (watchDog)
        hkReferencedObject_AddReference(watchDog);
    RefObj* old78 = (RefObj*)off->unk78;
    if (old78)
        hkReferencedObject_RemoveReference(old78);
    off->unk78 = *(void**)&world->memoryWatchDog;

    off->unk80 = *(uint32_t*)&world->broadPhaseNumMarkers;
    off->unk6C = *(uint32_t*)&world->sizeOfToiEventQueue;
    off->unk84 = *(uint8_t*)&world->contactPointGeneration;
    off->unk85 = ((Struct_140b547d0_unkC8*)*(void**)&world->collisionInput)->unk89;
    off->unk24 = *(uint32_t*)&world->dynamicsStepInfo.solverInfo.contactRestingVelocity;
    off->unk88 = *(uint32_t*)&world->dynamicsStepInfo.solverInfo.tau;
    off->unk8C = *(uint32_t*)&world->dynamicsStepInfo.solverInfo.damping;
    off->unk90 = *(uint32_t*)&world->dynamicsStepInfo.solverInfo.numSteps;
    off->unk94 = *(uint32_t*)&world->dynamicsStepInfo.solverInfo.numMicroSteps;
    off->unk98 = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(world->dynamicsStepInfo.solverInfo.maxConstraintViolationSqrd)));
    off->unk9C = *(uint8_t*)&world->dynamicsStepInfo.solverInfo.forceCoherentConstraintOrderingInSolver;
    off->unkB4 = world->dynamicsStepInfo.solverInfo.deactivationNumInactiveFramesSelectFlag[0];
    off->unkB5 = world->dynamicsStepInfo.solverInfo.deactivationNumInactiveFramesSelectFlag[1];
    off->unkB6 = world->dynamicsStepInfo.solverInfo.deactivationIntegrateCounter;

    off->unkAC = *(uint32_t*)((Struct_140b547d0_unkC8*)*(void**)&world->collisionInput)->unk90;
    _ReadWriteBarrier();
    off->unkB0 = *(uint32_t*)&((Struct_140b547d0_unk90*)(((Struct_140b547d0_unkC8*)*(void**)&world->collisionInput)->unk90))->unk04;
    _ReadWriteBarrier();
    off->unkA9 = ((Struct_140b547d0_unkC8*)*(void**)&world->collisionInput)->unk88;

    off->unkB7 = *(uint8_t*)&world->shouldActivateOnRigidBodyTransformChange;
    off->unkBC = *(uint32_t*)&world->toiCollisionResponseRotateNormal;
    off->unkC0 = *(uint32_t*)&world->maxSectorsPerMidphaseCollideTask;
    off->unkC4 = *(uint32_t*)&world->maxSectorsPerNarrowphaseCollideTask;
    off->unkC8 = *(uint8_t*)&world->processToisMultithreaded;
    off->unkCC = *(uint32_t*)&world->maxEntriesPerToiMidphaseCollideTask;
    off->unkD0 = *(uint32_t*)&world->maxEntriesPerToiNarrowphaseCollideTask;
    off->unkD4 = *(uint32_t*)&world->maxNumToiCollisionPairsSinglethreaded;
    off->unkB8 = *(uint32_t*)&world->deactivationReferenceDistance;
    off->unkD8 = *(uint32_t*)&world->numToisTillAllowedPenetrationSimplifiedToi;
    off->unkDC = *(uint32_t*)&world->numToisTillAllowedPenetrationToi;
    off->unkE0 = *(uint32_t*)&world->numToisTillAllowedPenetrationToiHigher;
    off->unkE4 = *(uint32_t*)&world->numToisTillAllowedPenetrationToiForced;
    off->unkE8 = *(uint8_t*)&world->wantDeactivation;
    off->unkE9 = *(uint8_t*)&world->simulationType;
    off->unkF4 = ((Struct_140b547d0_unk10*)*(void**)&world->simulation)->unk34;
    off->unkEA = *(uint8_t*)&world->wantSimulationIslands;
    off->unkF0 = *(uint8_t*)&world->processActionsInSingleThread;
    off->unkF1 = *(uint8_t*)&world->allowIntegrationOfIslandsWithoutConstraintsInASeparateJob;
    off->minDesiredIslandSize = world->minDesiredIslandSize;

    off->unkF8 = hkpWorld_findWorldExtension(world, 0x3E9) != 0;
}
