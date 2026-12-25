// name: hkpWorldCinfo::operator=  // src: GUESS (confidence: medium) (dst typed hkpWorldCinfo; field-by-field copy with refcount retain/release on members; returns dst)
// sub_141051150: copy-assigns object fields (+0x10..+0xF8) with refcount retain/release on +0x58, +0x60, +0x78
#include "types/hkpWorldCinfo.h"
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_141051150_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141051150_dst {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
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
    unsigned char unk10[0x10];  // +10
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned char unk28;                // 28
    unsigned char unk29;                // 29
    unsigned char _pad_2A[0x6];
    unsigned char unk30[0x10];  // +30
    unsigned char unk40[0x10];  // +40
    unsigned char unk50;                // 50
    unsigned char unk51;                // 51
    unsigned char unk52;                // 52
    unsigned char unk53;                // 53
    unsigned int unk54;                 // 54
    unsigned long long unk58;           // 58
    unsigned long long unk60;           // 60
    unsigned int unk68;                 // 68
    unsigned int unk6C;                 // 6C
    unsigned int unk70;                 // 70
    unsigned char _pad_74[0x4];
    unsigned long long unk78;           // 78
    unsigned int unk80;                 // 80
    unsigned char unk84;                // 84
    unsigned char unk85;                // 85
    unsigned char unk86;                // 86
    unsigned char _pad_87[0x1];
    unsigned int unk88;                 // 88
    unsigned int unk8C;                 // 8C
    unsigned int unk90;                 // 90
    unsigned int unk94;                 // 94
    unsigned int unk98;                 // 98
    unsigned char unk9C;                // 9C
    unsigned char _pad_9D[0x3];
    unsigned int unkA0;                 // A0
    unsigned int unkA4;                 // A4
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
    unsigned char unkF8;                // F8
    unsigned char _pad_F9[0x7];
};
static_assert(sizeof(Struct_141051150_src) == 0x100, "Struct_141051150_src layout");
}

struct RefObj;

extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

extern "C" hkpWorldCinfo* sub_141051150(hkpWorldCinfo* dst /* src: GUESS (medium) */, const Struct_141051150_src* src /* src: GUESS (medium) */) {
    *(__m128i*)&dst->gravity = _mm_loadu_si128((const __m128i*)&src->unk10[0]);
    dst->broadPhaseQuerySize = (const uint32_t)src->unk20;
    *(unsigned int*)&dst->contactRestingVelocity = src->unk24;
    dst->broadPhaseBorderBehaviour = (const uint8_t)src->unk28;
    *(unsigned char*)&dst->mtPostponeAndSortBroadPhaseBorderCallbacks = src->unk29;
    *(__m128i*)&dst->broadPhaseWorldAabb = _mm_loadu_si128((const __m128i*)&src->unk30[0]);
    *(__m128i*)((Struct_141051150_dst*)dst)->unk40 = _mm_loadu_si128((const __m128i*)&src->unk40[0]);
    *(unsigned char*)&dst->useKdTree = src->unk50;
    *(unsigned char*)&dst->useMultipleTree = src->unk51;
    dst->treeUpdateType = (const uint8_t)src->unk52;
    *(unsigned char*)&dst->autoUpdateKdTree = src->unk53;
    *(unsigned int*)&dst->collisionTolerance = src->unk54;

    // retain new +0x58 ref before releasing old one
    Opaque_141051150_newRef58* newRef58 = (Opaque_141051150_newRef58*)src->unk58;  // src: GUESS (low)
    if (newRef58)
        hkReferencedObject_AddReference((char*)newRef58);
    RefObj* oldRef58 = (RefObj*)*(void**)&dst->collisionFilter;  // src: GUESS (low)
    if (oldRef58)
        hkReferencedObject_RemoveReference(oldRef58);
    *(void**)&dst->collisionFilter = (void* const)src->unk58;

    // retain new +0x60 ref before releasing old one
    Opaque_141051150_newRef60* newRef60 = (Opaque_141051150_newRef60*)src->unk60;  // src: GUESS (low)
    if (newRef60)
        hkReferencedObject_AddReference((char*)newRef60);
    RefObj* oldRef60 = (RefObj*)*(void**)&dst->convexListFilter;  // src: GUESS (low)
    if (oldRef60)
        hkReferencedObject_RemoveReference(oldRef60);
    *(void**)&dst->convexListFilter = (void* const)src->unk60;

    *(unsigned int*)&dst->expectedMaxLinearVelocity = src->unk68;
    dst->sizeOfToiEventQueue = (const uint32_t)src->unk6C;
    *(unsigned int*)&dst->expectedMinPsiDeltaTime = src->unk70;

    // retain new +0x78 ref before releasing old one
    Opaque_141051150_newRef78* newRef78 = (Opaque_141051150_newRef78*)src->unk78;  // src: GUESS (low)
    if (newRef78)
        hkReferencedObject_AddReference((char*)newRef78);
    RefObj* oldRef78 = (RefObj*)*(void**)&dst->memoryWatchDog;  // src: GUESS (low)
    if (oldRef78)
        hkReferencedObject_RemoveReference(oldRef78);
    *(void**)&dst->memoryWatchDog = (void* const)src->unk78;

    dst->broadPhaseNumMarkers = (const uint32_t)src->unk80;
    dst->contactPointGeneration = (const uint8_t)src->unk84;
    *(unsigned char*)&dst->allowToSkipConfirmedCallbacks = src->unk85;
    *(unsigned char*)&dst->useHybridBroadphase = src->unk86;
    *(unsigned int*)&dst->solverTau = src->unk88;
    *(unsigned int*)&dst->solverDamp = src->unk8C;
    dst->solverIterations = (const uint32_t)src->unk90;
    dst->solverMicrosteps = (const uint32_t)src->unk94;
    *(unsigned int*)&dst->maxConstraintViolation = src->unk98;
    *(unsigned char*)&dst->forceCoherentConstraintOrderingInSolver = src->unk9C;
    *(unsigned int*)&dst->snapCollisionToConvexEdgeThreshold = src->unkA0;
    *(unsigned int*)&dst->snapCollisionToConcaveEdgeThreshold = src->unkA4;
    *(unsigned char*)&dst->enableToiWeldRejection = src->unkA8;
    *(unsigned char*)&dst->enableDeprecatedWelding = src->unkA9;
    *(unsigned int*)&dst->iterativeLinearCastEarlyOutDistance = src->unkAC;
    dst->iterativeLinearCastMaxIterations = (const uint32_t)src->unkB0;
    dst->deactivationNumInactiveFramesSelectFlag0 = src->unkB4;
    dst->deactivationNumInactiveFramesSelectFlag1 = src->unkB5;
    dst->deactivationIntegrateCounter = src->unkB6;
    *(unsigned char*)&dst->shouldActivateOnRigidBodyTransformChange = src->unkB7;
    *(unsigned int*)&dst->deactivationReferenceDistance = src->unkB8;
    *(unsigned int*)&dst->toiCollisionResponseRotateNormal = src->unkBC;
    dst->maxSectorsPerMidphaseCollideTask = (const uint32_t)src->unkC0;
    dst->maxSectorsPerNarrowphaseCollideTask = (const uint32_t)src->unkC4;
    *(unsigned char*)&dst->processToisMultithreaded = src->unkC8;
    dst->maxEntriesPerToiMidphaseCollideTask = (const uint32_t)src->unkCC;
    dst->maxEntriesPerToiNarrowphaseCollideTask = (const uint32_t)src->unkD0;
    dst->maxNumToiCollisionPairsSinglethreaded = (const uint32_t)src->unkD4;
    *(unsigned int*)&dst->numToisTillAllowedPenetrationSimplifiedToi = src->unkD8;
    *(unsigned int*)&dst->numToisTillAllowedPenetrationToi = src->unkDC;
    *(unsigned int*)&dst->numToisTillAllowedPenetrationToiHigher = src->unkE0;
    *(unsigned int*)&dst->numToisTillAllowedPenetrationToiForced = src->unkE4;
    *(unsigned char*)&dst->enableDeactivation = src->unkE8;
    dst->simulationType = (const uint8_t)src->unkE9;
    *(unsigned char*)&dst->enableSimulationIslands = src->unkEA;
    dst->minDesiredIslandSize = src->unkEC;
    *(unsigned char*)&dst->processActionsInSingleThread = src->unkF0;
    *(unsigned char*)&dst->allowIntegrationOfIslandsWithoutConstraintsInASeparateJob = src->unkF1;
    *(unsigned int*)&dst->frameMarkerPsiSnap = src->unkF4;
    *(unsigned char*)&dst->fireCollisionCallbacks = src->unkF8;

    return dst;  // src: GUESS (low)
}
