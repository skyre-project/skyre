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
    unsigned int unkEC;                 // EC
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
extern "C" void* hkpWorld_findWorldExtension(void* obj, uint32_t arg2);  // 140b597b0

extern "C" void sub_140b547d0(hkpWorld* a1, Struct_140b547d0_a2* a2) {
    (*(__m128*)&a2->unk10) = *(__m128*)&a1->gravity;
    a2->unk20 = *(uint32_t*)&a1->broadPhaseQuerySize;
    (*(__m128*)&a2->unk30) = *(__m128*)&a1->broadPhaseExtents;
    (*(__m128*)&a2->unk40) = *(__m128*)((Struct_140b547d0_a1*)a1)->unk400;
    a2->unk54 = ((Struct_140b547d0_unkC8*)*(void**)&a1->collisionInput)->unk10;

    char* pD0 = (char*)*(void**)&a1->collisionFilter;
    if (pD0)
        hkReferencedObject_AddReference(pD0);
    RefObj* old58 = (RefObj*)a2->unk58;
    if (old58)
        hkReferencedObject_RemoveReference(old58);
    a2->unk58 = pD0;

    char* pE0 = (char*)*(void**)&a1->convexListFilter;
    if (pE0)
        hkReferencedObject_AddReference(pE0);
    RefObj* old60 = (RefObj*)a2->unk60;
    if (old60)
        hkReferencedObject_RemoveReference(old60);
    a2->unk60 = pE0;

    Struct_140b547d0_p290* p290 = (Struct_140b547d0_p290*)*(void**)&a1->broadPhaseBorder;
    a2->unk28 = p290 ? (uint8_t)(p290->unk60) : 3;

    volatile uint8_t tmp29;
    Struct_140b547d0_p290* p290_b = (Struct_140b547d0_p290*)*(void**)&a1->broadPhaseBorder;
    if (p290_b)
        tmp29 = p290_b->unk64;
    else
        tmp29 = 0;
    a2->unk29 = tmp29;

    Struct_140b547d0_p90* p90 = (Struct_140b547d0_p90*)*(void**)&a1->kdTreeManager;
    a2->unk50 = p90 && (p90->unk10 == 0);

    Struct_140b547d0_p90_b* p90_b = (Struct_140b547d0_p90_b*)*(void**)&a1->kdTreeManager;
    a2->unk51 = p90_b && (p90_b->unk10 == 1);

    a2->unk53 = *(uint8_t*)&a1->autoUpdateTree;
    a2->unk68 = ((Struct_140b547d0_unkD8*)*(void**)&a1->collisionDispatcher)->unk2988;
    a2->unk70 = ((Struct_140b547d0_unkD8*)*(void**)&a1->collisionDispatcher)->unk298C;

    a2->unkA0 = *(uint32_t*)&a1->snapCollisionToConvexEdgeThreshold;
    _ReadWriteBarrier();
    a2->unkA0 = *(uint32_t*)&a1->snapCollisionToConcaveEdgeThreshold;
    a2->unkA8 = *(uint8_t*)&a1->enableToiWeldRejection;

    char* p78 = (char*)*(void**)&a1->memoryWatchDog;
    if (p78)
        hkReferencedObject_AddReference(p78);
    RefObj* old78 = (RefObj*)a2->unk78;
    if (old78)
        hkReferencedObject_RemoveReference(old78);
    a2->unk78 = *(void**)&a1->memoryWatchDog;

    a2->unk80 = *(uint32_t*)&a1->broadPhaseNumMarkers;
    a2->unk6C = *(uint32_t*)&a1->sizeOfToiEventQueue;
    a2->unk84 = *(uint8_t*)&a1->contactPointGeneration;
    a2->unk85 = ((Struct_140b547d0_unkC8*)*(void**)&a1->collisionInput)->unk89;
    a2->unk24 = *(uint32_t*)&a1->dynamicsStepInfo.solverInfo.contactRestingVelocity;
    a2->unk88 = *(uint32_t*)&a1->dynamicsStepInfo.solverInfo.tau;
    a2->unk8C = *(uint32_t*)&a1->dynamicsStepInfo.solverInfo.damping;
    a2->unk90 = *(uint32_t*)&a1->dynamicsStepInfo.solverInfo.numSteps;
    a2->unk94 = *(uint32_t*)&a1->dynamicsStepInfo.solverInfo.numMicroSteps;
    a2->unk98 = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(a1->dynamicsStepInfo.solverInfo.maxConstraintViolationSqrd)));
    a2->unk9C = *(uint8_t*)&a1->dynamicsStepInfo.solverInfo.forceCoherentConstraintOrderingInSolver;
    a2->unkB4 = a1->dynamicsStepInfo.solverInfo.deactivationNumInactiveFramesSelectFlag[0];
    a2->unkB5 = a1->dynamicsStepInfo.solverInfo.deactivationNumInactiveFramesSelectFlag[1];
    a2->unkB6 = a1->dynamicsStepInfo.solverInfo.deactivationIntegrateCounter;

    a2->unkAC = *(uint32_t*)((Struct_140b547d0_unkC8*)*(void**)&a1->collisionInput)->unk90;
    _ReadWriteBarrier();
    a2->unkB0 = *(uint32_t*)&((Struct_140b547d0_unk90*)(((Struct_140b547d0_unkC8*)*(void**)&a1->collisionInput)->unk90))->unk04;
    _ReadWriteBarrier();
    a2->unkA9 = ((Struct_140b547d0_unkC8*)*(void**)&a1->collisionInput)->unk88;

    a2->unkB7 = *(uint8_t*)&a1->shouldActivateOnRigidBodyTransformChange;
    a2->unkBC = *(uint32_t*)&a1->toiCollisionResponseRotateNormal;
    a2->unkC0 = *(uint32_t*)&a1->maxSectorsPerMidphaseCollideTask;
    a2->unkC4 = *(uint32_t*)&a1->maxSectorsPerNarrowphaseCollideTask;
    a2->unkC8 = *(uint8_t*)&a1->processToisMultithreaded;
    a2->unkCC = *(uint32_t*)&a1->maxEntriesPerToiMidphaseCollideTask;
    a2->unkD0 = *(uint32_t*)&a1->maxEntriesPerToiNarrowphaseCollideTask;
    a2->unkD4 = *(uint32_t*)&a1->maxNumToiCollisionPairsSinglethreaded;
    a2->unkB8 = *(uint32_t*)&a1->deactivationReferenceDistance;
    a2->unkD8 = *(uint32_t*)&a1->numToisTillAllowedPenetrationSimplifiedToi;
    a2->unkDC = *(uint32_t*)&a1->numToisTillAllowedPenetrationToi;
    a2->unkE0 = *(uint32_t*)&a1->numToisTillAllowedPenetrationToiHigher;
    a2->unkE4 = *(uint32_t*)&a1->numToisTillAllowedPenetrationToiForced;
    a2->unkE8 = *(uint8_t*)&a1->wantDeactivation;
    a2->unkE9 = *(uint8_t*)&a1->simulationType;
    a2->unkF4 = ((Struct_140b547d0_unk10*)*(void**)&a1->simulation)->unk34;
    a2->unkEA = *(uint8_t*)&a1->wantSimulationIslands;
    a2->unkF0 = *(uint8_t*)&a1->processActionsInSingleThread;
    a2->unkF1 = *(uint8_t*)&a1->allowIntegrationOfIslandsWithoutConstraintsInASeparateJob;
    a2->unkEC = a1->minDesiredIslandSize;

    a2->unkF8 = hkpWorld_findWorldExtension(a1, 0x3E9) != 0;
}
