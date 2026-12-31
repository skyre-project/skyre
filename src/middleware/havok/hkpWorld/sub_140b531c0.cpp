// name: hkpWorld::hkpWorld  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.360, 12 matched callees agree; declared hkpWorld::hkpWorld(hkpWorldCinfo const &,unsigned int))
// sub_140b531c0: hkpWorld::hkpWorld(const hkpWorldCinfo&, unsigned int)
#include "types/hkMemoryAllocator.h"
#include "types/hkError.h"
#include "types/hkpCollisionFilter.h"
#include "types/Struct_140b531c0.h"
#include "types/hkpCollisionDispatcher.h"
#include "types/hkpBroadPhaseBorder.h"
#include "types/hkpBroadPhase.h"
#include "types/hkpSimulationIsland.h"
#include "types/hkpRigidBody.h"
#include "types/hkpProcessCollisionInput.h"
#include "types/hkpPhantomBroadPhaseListener.h"
#include "types/hkpNullCollisionFilter.h"
#include "types/hkpDefaultConvexListFilter.h"
#include "types/hkpBroadPhaseBorderListener.h"
#include "types/hkpWorld.h"
#include "types/hkpWorldCinfo.h"
#include "types/hkpCollisionAgentConfig.h"
#include "types/hkpEntityEntityBroadPhaseListener.h"
#include "types/hkpBroadPhaseListener.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "types/hkpSimulation.h"
#include "types/hkpTypedBroadPhaseDispatcher.h"
#include "types/Struct_140aaf000.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b531c0_p48: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b531c0_p48 {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* secondVtbl;                        // 10  src: GUESS (low)
    void* thirdVtbl;                        // 18  src: GUESS (low)
    void* unk20;                        // 20
    void* unk28;                        // 28
};
static_assert(sizeof(Struct_140b531c0_p48) == 0x30, "Struct_140b531c0_p48 layout");
}

namespace {
// Struct_140b531c0_bodyCinfo: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b531c0_bodyCinfo {
    unsigned char _pad_0[0xA0];
    unsigned int mass;  // A0  src: GUESS (low)
    unsigned char _pad_A4[0x28];
    unsigned char motionType;  // CC  src: GUESS (low)
    unsigned char _pad_CD[0x3];
};
static_assert(sizeof(Struct_140b531c0_bodyCinfo) == 0xD0, "Struct_140b531c0_bodyCinfo layout");
}

namespace {
// What hkpWorld_InitCollisionInputFromCinfo gets of the settings (the same record as in sub_140b35320.cpp).
struct CollisionQualitySetup {
    float gravityLength;                               // 00  src: GUESS (high) (the length of the gravity vector goes here)
    float collisionTolerance;                          // 04  src: HAVOK_SDK (hkpWorldCinfo::collisionTolerance)
    float expectedMinPsiDeltaTime;                     // 08  src: HAVOK_SDK (hkpWorldCinfo::expectedMinPsiDeltaTime)
    float expectedMaxLinearVelocity;                   // 0C  src: HAVOK_SDK (hkpWorldCinfo::expectedMaxLinearVelocity)
    float numToisTillAllowedPenetrationSimplifiedToi;  // 10  src: HAVOK_SDK (hkpWorldCinfo::numToisTillAllowedPenetrationSimplifiedToi)
    float numToisTillAllowedPenetrationToi;            // 14  src: HAVOK_SDK (hkpWorldCinfo::numToisTillAllowedPenetrationToi)
    float numToisTillAllowedPenetrationToiHigher;      // 18  src: HAVOK_SDK (hkpWorldCinfo::numToisTillAllowedPenetrationToiHigher)
    float numToisTillAllowedPenetrationToiForced;      // 1C  src: HAVOK_SDK (hkpWorldCinfo::numToisTillAllowedPenetrationToiForced)
    uint16_t priorityPsi;                              // 20  src: GUESS (high) (becomes the constraintPriority of that quality)
    uint16_t priorityToi;                              // 22  src: GUESS (high) (becomes the constraintPriority of the two TOI qualities)
    uint16_t priorityToiHigher;                        // 24  src: GUESS (high) (becomes the constraintPriority of that quality)
    uint16_t priorityToiForced;                        // 26  src: GUESS (high) (becomes the constraintPriority of that quality)
    bool enableContinuous;                             // 28  src: GUESS (medium) (set for the simulation types from 2 on; switches the TOI qualities on)
    bool rejectManyContactPoints;                      // 29  src: GUESS (low) (set when hkpWorldCinfo::contactPointGeneration is 2)
    bool rejectDubiousContactPoints;                   // 2A  src: GUESS (low) (set when hkpWorldCinfo::contactPointGeneration is 1 or 2)
    bool enableToiWeldRejection;                       // 2B  src: HAVOK_SDK (hkpWorldCinfo::enableToiWeldRejection)
};
static_assert(sizeof(CollisionQualitySetup) == 0x2C, "CollisionQualitySetup layout");

// No speed is too high to sleep: the greatest number Havok uses.
constexpr float kNoLimit = 2.1267625e37f;

struct Cinfo {
    char pad[0x100];
};
struct RefObj {
    void* vtbl;
};
struct ArrData {
    void* data;
    int size;
    int capAndFlags;
};
}  // namespace

extern "C" Cinfo* hkpWorldCinfo_ctor_d0920(Cinfo* self, const Cinfo* o);  // 1402d0920
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90
extern "C" unsigned int hkMultiThreadCheck_disableChecks(char* a);  // 140aa9690
extern "C" void* hkCriticalSection_ctor(void* cs, unsigned long spin);  // 140aa9b80
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" void* hkOstream_write_char_const(char* self, const char* str);  // 140aaf000
extern "C" Struct_140aaf000* hkOstream_write_int(char* self, unsigned arg);  // 140aaf0d0
extern "C" char* hkOstream_write_unsigned_int(char* self, int a);  // 140aaf120
extern "C" char* hkpCollisionDispatcher_ctor(hkpCollisionDispatcher* self, void* defaultCollisionAgent, void* defaultContactMgrFactory);  // 140b34430
extern "C" __int64 hkpWorld_InitCollisionInputFromCinfo(hkpCollisionDispatcher* dispatcher, CollisionQualitySetup* setup);  // 140b35320
extern "C" void* GetGlobal_3cbd0();  // 140b3cbd0
extern "C" char* hkpCollisionFilter_ctor(char* a);  // 140b3cda0
extern "C" void hkpWorldExtension_requireExtension_hkpCollisionCallbackUtil(void* owner);  // 140b5c5c0
extern "C" void hkWorld_setupContactMgrFactories(void* a, void* tbl);  // 140b5d480
extern "C" void hkpRigidBodyCinfo_ctor(void* cinfo);  // 140b69bd0
extern "C" char* hkpEntityEntityBroadPhaseListener_ctor(char* a, char* b);  // 140b7b450
extern "C" hkpSimulationIsland* hkpSimulationIsland_ctor(hkpSimulationIsland* a, char* b);  // 140b7ba70
extern "C" char* hkpBroadPhaseBorder_ctor(hkpBroadPhaseBorder* a, char* b, int c, unsigned int d);  // 140b7c550
extern "C" char* hkpSimpleConstraintContactMgr_Factory_ctor(char* a, char* b);  // 140b7de40
extern "C" char* sub_140b7f3d0(char* a, char* b);
extern "C" char* hkpDefaultWorldMaintenanceMgr_ctor(char* a);  // 140b80a30
extern "C" char* hkpTypedBroadPhaseDispatcher_ctor(char* a);  // 140c03c70
extern "C" void sub_140c05380(float a, float b);
extern "C" __int64 hk3AxisSweep_Create(__int64 minBounds, __int64 maxBounds, unsigned int markerCount);  // 140c07700

extern "C" char vtbl_1419f4f58[];
extern "C" char vtbl_1419f4f78[];
extern "C" char vtbl_1419f4f98[];
extern "C" char vtbl_1419f4fb8[];
extern "C" char vtbl_1419f4fd8[];
extern "C" char vtbl_1419e6920[];
extern "C" char vtbl_1419e6948[];
extern "C" char vtbl_1419e6960[];
extern "C" char vtbl_1419e6988[];
extern "C" char vtbl_1419e69a0[];
extern "C" char vtbl_1419e6888[];

extern "C" unsigned int DAT_14325a844;
extern "C" void* (*DAT_1420c6f20)(void* aabbMin, void* aabbMax, uint32_t type);  // = sub_140c07700 (broadphase factory)
extern "C" void* (*DAT_143265210)(void*);
extern "C" void* DAT_14325a898;
extern "C" unsigned char DAT_143265220;
extern "C" void* (*DAT_143265228)(void*);
extern "C" void* (*DAT_143265230)(void*);
extern "C" void* (*DAT_143265238)(void*);
extern "C" char DAT_1420bce08[];  // hkContainerHeapAllocator instance
extern "C" void* (*DAT_143265338)(void*, int);
extern "C" void* (*DAT_143265330)(void*, int, float);

extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141824808;
extern "C" float DAT_141829400;
extern "C" float DAT_1419f5578;
extern "C" float DAT_141b5be44;
extern "C" float DAT_141b5be68;
extern "C" float DAT_141b5bde4;
extern "C" float DAT_141b5be78;
extern "C" float DAT_141b5bdd0;
extern "C" float DAT_1419f5584;
extern "C" float DAT_1419f557c;
extern "C" float DAT_1419f558c;
extern "C" float DAT_141b5bdf8;
extern "C" float DAT_1419f5580;
extern "C" float DAT_141b5be6c;
extern "C" float DAT_141b5be04;
extern "C" float DAT_1419f5588;
extern "C" float DAT_14191c7a8;
extern "C" float DAT_1418c1514;
extern "C" float DAT_141b5be50;

extern "C" __m128 DAT_1419ba680;
extern "C" __m128 DAT_1419f5590;
extern "C" __m128 DAT_1419f55a0;
extern "C" __m128 DAT_141864da0;

namespace {
__forceinline void* hkThreadAlloc(int size) {
    void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* alloc = (hkMemoryAllocator*)tls[11];
    return alloc->blockAlloc(size);
}

// The upper half of a float, as Havok keeps small numbers.
__forceinline int16_t UpperHalf(float value) {
    int32_t bits;
    memcpy(&bits, &value, sizeof(bits));
    return (int16_t)(bits >> 16);
}
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_140b531c0(hkpWorld* world /* src: HAVOK_SDK */, const Cinfo* a2, unsigned int a3) {
    hkpWorld* const self_ = world;
    hkpSolverInfo& solver = world->dynamicsStepInfo.solverInfo;
    *(uint32_t*)&self_->memSizeAndFlags = 0x1ffff;
    *(void**)self_ = vtbl_1419f4f58;
    (*(clib::hkArray*)&self_->activeSimulationIslands).data = nullptr;
    (*(clib::hkArray*)&self_->activeSimulationIslands).size = 0;
    *(uint32_t*)&(*(clib::hkArray*)&self_->activeSimulationIslands).capacityAndFlags = 0x80000000;
    (*(clib::hkArray*)&self_->inactiveSimulationIslands).data = nullptr;
    (*(clib::hkArray*)&self_->inactiveSimulationIslands).size = 0;
    *(uint32_t*)&(*(clib::hkArray*)&self_->inactiveSimulationIslands).capacityAndFlags = 0x80000000;
    (*(clib::hkArray*)&self_->dirtySimulationIslands).data = nullptr;
    (*(clib::hkArray*)&self_->dirtySimulationIslands).size = 0;
    *(uint32_t*)&(*(clib::hkArray*)&self_->dirtySimulationIslands).capacityAndFlags = 0x80000000;
    self_->memoryWatchDog = nullptr;
    (*(clib::hkMultiThreadCheck*)&self_->multiThreadCheck).threadId = 0xfffffff1;
    (*(clib::hkMultiThreadCheck*)&self_->multiThreadCheck).markCount = 0x8000;

    (*(clib::hkArray*)&self_->phantoms).data = nullptr;
    (*(clib::hkArray*)&self_->phantoms).size = 0;
    *(uint32_t*)&(*(clib::hkArray*)&self_->phantoms).capacityAndFlags = 0x80000000;
    (*(clib::hkArray*)&self_->actionListeners).data = nullptr;
    (*(clib::hkArray*)&self_->actionListeners).size = 0;
    *(uint32_t*)&(*(clib::hkArray*)&self_->actionListeners).capacityAndFlags = 0x80000000;
    (*(clib::hkArray*)&self_->entityListeners).data = nullptr;
    (*(clib::hkArray*)&self_->entityListeners).size = 0;
    *(uint32_t*)&(*(clib::hkArray*)&self_->entityListeners).capacityAndFlags = 0x80000000;
    (*(clib::hkArray*)&self_->phantomListeners).data = nullptr;
    (*(clib::hkArray*)&self_->phantomListeners).size = 0;
    *(uint32_t*)&(*(clib::hkArray*)&self_->phantomListeners).capacityAndFlags = 0x80000000;
    (*(clib::hkArray*)&self_->constraintListeners).data = nullptr;
    (*(clib::hkArray*)&self_->constraintListeners).size = 0;
    *(uint32_t*)&(*(clib::hkArray*)&self_->constraintListeners).capacityAndFlags = 0x80000000;
    (*(clib::hkArray*)&self_->worldDeletionListeners).data = nullptr;
    (*(clib::hkArray*)&self_->worldDeletionListeners).size = 0;
    *(uint32_t*)&(*(clib::hkArray*)&self_->worldDeletionListeners).capacityAndFlags = 0x80000000;
    (*(clib::hkArray*)&self_->islandActivationListeners).data = nullptr;
    (*(clib::hkArray*)&self_->islandActivationListeners).size = 0;
    *(uint32_t*)&(*(clib::hkArray*)&self_->islandActivationListeners).capacityAndFlags = 0x80000000;
    (*(clib::hkArray*)&self_->worldPostSimulationListeners).data = nullptr;
    (*(clib::hkArray*)&self_->worldPostSimulationListeners).size = 0;
    *(uint32_t*)&(*(clib::hkArray*)&self_->worldPostSimulationListeners).capacityAndFlags = 0x80000000;
    (*(clib::hkArray*)&self_->worldPostIntegrateListeners).data = nullptr;
    (*(clib::hkArray*)&self_->worldPostIntegrateListeners).size = 0;
    *(uint32_t*)&(*(clib::hkArray*)&self_->worldPostIntegrateListeners).capacityAndFlags = 0x80000000;
    (*(clib::hkArray*)&self_->worldPostCollideListeners).data = nullptr;
    (*(clib::hkArray*)&self_->worldPostCollideListeners).size = 0;
    *(uint32_t*)&(*(clib::hkArray*)&self_->worldPostCollideListeners).capacityAndFlags = 0x80000000;
    (*(clib::hkArray*)&self_->islandPostIntegrateListeners).data = nullptr;
    (*(clib::hkArray*)&self_->islandPostIntegrateListeners).size = 0;
    *(uint32_t*)&(*(clib::hkArray*)&self_->islandPostIntegrateListeners).capacityAndFlags = 0x80000000;
    (*(clib::hkArray*)&self_->islandPostCollideListeners).data = nullptr;
    (*(clib::hkArray*)&self_->islandPostCollideListeners).size = 0;
    *(uint32_t*)&(*(clib::hkArray*)&self_->islandPostCollideListeners).capacityAndFlags = 0x80000000;
    (*(clib::hkArray*)&self_->contactListeners).data = nullptr;
    (*(clib::hkArray*)&self_->contactListeners).size = 0;
    *(uint32_t*)&(*(clib::hkArray*)&self_->contactListeners).capacityAndFlags = 0x80000000;
    (*(clib::hkArray*)&self_->contactImpulseLimitBreachedListeners).data = nullptr;
    (*(clib::hkArray*)&self_->contactImpulseLimitBreachedListeners).size = 0;
    *(uint32_t*)&(*(clib::hkArray*)&self_->contactImpulseLimitBreachedListeners).capacityAndFlags = 0x80000000;
    *(uint64_t*)&(*(clib::hkArray*)&self_->worldExtensions).data = 0;
    *(uint32_t*)&(*(clib::hkArray*)&self_->worldExtensions).size = 0;
    *(uint32_t*)&(*(clib::hkArray*)&self_->worldExtensions).capacityAndFlags = 0x80000000;

    alignas(16) Cinfo cinfoObj;
    hkpWorldCinfo_ctor_d0920(&cinfoObj, a2);
    hkpWorldCinfo* cinfo = (hkpWorldCinfo*)&cinfoObj;

    self_->lastEntityUID = 0xffffffff;
    self_->lastConstraintUID = 0xffffffff;
    *(uint32_t*)&self_->isLocked = 0;
    *(uint8_t*)&self_->assertOnRunningOutOfSolverMemory = 1;

    uint32_t* p288 = (uint32_t*)hkThreadAlloc(0x408);
    if (p288) {
        *p288 = 0;
    } else {
        p288 = nullptr;
    }
    uint8_t v7 = *(uint8_t*)&cinfo->useHybridBroadphase;
    *(uint32_t**)&self_->violatedConstraintArray = p288;
    if (v7 && (cinfo->useKdTree || cinfo->useMultipleTree)) {
        v7 = 0;
    }

    char* list = (char*)hkThreadAlloc(0x38);
    char* pE8 = list ? sub_140b7f3d0(list, (char*)world) : nullptr;

    uint32_t v11 = cinfo->broadPhaseNumMarkers;
    __m128 v12 = *(__m128*)&cinfo->broadPhaseWorldAabb.min;
    __m128 v13 = *(__m128*)&cinfo->broadPhaseWorldAabb.max;
    *(char**)&self_->pendingOperations = pE8;
    *(uint64_t*)&self_->pendingOperationQueues = 0;
    *(uint64_t*)&self_->pendingOperationsCount = 0;  // both counters
    *(uint64_t*)&self_->criticalOperationsLockCount = 0;  // both counters
    *(uint16_t*)&self_->blockExecutingPendingOperations = 0x100;  // blockExecutingPendingOperations = false, criticalOperationsAllowed = true
    *(uint64_t*)&self_->modifyConstraintCriticalSection = 0;
    *(uint64_t*)&self_->propertyMasterLock = 0;
    *(uint64_t*)&self_->islandDirtyListCriticalSection = 0;
    *(uint32_t*)&self_->pendingOperationQueueCount = 1;
    *(uint64_t*)&self_->destructionWorld = 0;
    *(uint64_t*)&self_->npWorld = 0;
    *(__m128*)&self_->broadPhaseExtents[0] = v12;
    *(__m128*)&self_->broadPhaseExtents[1] = v13;
    *(uint32_t*)&self_->broadPhaseNumMarkers = v11;

    void* bp = DAT_1420c6f20(&self_->broadPhaseExtents[0], &self_->broadPhaseExtents[1], v11);
    *(void**)&self_->broadPhase = bp;
    char msgBuf[0x2a0];
    void* stream[6];
    if (v7 && DAT_143265210) {
        *(void**)&self_->broadPhase = DAT_143265210(bp);
        hkReferencedObject_RemoveReference((RefObj*)bp);
        *(uint8_t*)&self_->useHybridBroadphase = 1;
        hkErrStream_ctor(stream, msgBuf, 0x200);
        hkOstream_write_char_const((char*)stream, "The broadphase has been wrapped in an hkpHybridBroadphase");
        ((void (*)(void*, int, uint32_t, char*, const char*, int))(*(const hkError_vtbl**)hkSingleton_hkError_s_instance)->message)(hkSingleton_hkError_s_instance, 0, 0xffffffff, msgBuf, "World\\hkpWorld.cpp", 0xc17);
        hkOstream_dtor_aeed0(stream);
    } else {
        *(uint8_t*)&self_->useHybridBroadphase = 0;
    }

    int v16 = cinfo->broadPhaseQuerySize;
    self_->broadPhaseQuerySize = v16;
    self_->broadPhaseUpdateSize = v16 / 2;
    self_->sizeOfToiEventQueue = cinfo->sizeOfToiEventQueue;

    if (a3 != 0x132b468) {
        hkErrStream_ctor(stream, msgBuf, 0x200);
        void* s1 = hkOstream_write_char_const((char*)stream, "** Havok libs built with version [");
        void* s2 = hkOstream_write_int((char*)s1, 0x132b468);
        void* s3 = hkOstream_write_char_const((char*)s2, "], used with code built with [");
        char* s4 = hkOstream_write_unsigned_int((char*)s3, a3);
        hkOstream_write_char_const(s4, "]. **");
        if (((hkError*)hkSingleton_hkError_s_instance)->message(3, 0x53c94b42, msgBuf, "World\\hkpWorld.cpp", 0xc2a)) {
            __debugbreak();
        }
        hkOstream_dtor_aeed0(stream);
    }

    float v21 = cinfo->snapCollisionToConvexEdgeThreshold;
    __m128 v22 = *(__m128*)&cinfo->gravity;
    *(__m128*)&self_->gravity = v22;
    sub_140c05380(v21, cinfo->snapCollisionToConcaveEdgeThreshold);

    float v23 = cinfo->solverTau;
    float v24_f = cinfo->solverDamp;
    float v25 = v23 * kFloat_0p5_copy3;
    uint8_t v27 = *(uint8_t*)&cinfo->shouldActivateOnRigidBodyTransformChange;
    float one = kFloat_1_copy10;
    float v196 = cinfo->toiCollisionResponseRotateNormal;
    uint8_t v29 = *(uint8_t*)&cinfo->enableToiWeldRejection;
    float v30 = cinfo->deactivationReferenceDistance;

    self_->toiCollisionResponseRotateNormal = v196;
    *(uint8_t*)&self_->shouldActivateOnRigidBodyTransformChange = v27;
    *(uint32_t*)&self_->maxSectorsPerMidphaseCollideTask = cinfo->maxSectorsPerMidphaseCollideTask;
    *(uint32_t*)&self_->maxSectorsPerNarrowphaseCollideTask = cinfo->maxSectorsPerNarrowphaseCollideTask;
    *(uint8_t*)&self_->processToisMultithreaded = *(uint8_t*)&cinfo->processToisMultithreaded;
    *(uint32_t*)&self_->maxEntriesPerToiMidphaseCollideTask = cinfo->maxEntriesPerToiMidphaseCollideTask;
    *(uint32_t*)&self_->maxEntriesPerToiNarrowphaseCollideTask = cinfo->maxEntriesPerToiNarrowphaseCollideTask;
    *(uint32_t*)&self_->maxNumToiCollisionPairsSinglethreaded = cinfo->maxNumToiCollisionPairsSinglethreaded;
    int v31 = cinfo->solverIterations;
    self_->snapCollisionToConvexEdgeThreshold = v21;
    self_->snapCollisionToConcaveEdgeThreshold = v21;
    self_->deactivationReferenceDistance = v30;
    *(uint8_t*)&self_->enableToiWeldRejection = v29;
    solver.numSteps = v31;
    solver.one = 1.0f;
    solver.dampDivFrictionTau = v24_f / v25;
    float inv_v24 = one / v24_f;
    solver.tau = v23;
    float prod_v23 = inv_v24 * v23;
    solver.tauDivDamp = prod_v23;
    __m128 shuf_2f0 = _mm_set_ss(prod_v23);
    *(__m128*)&solver.integrateVelocityFactor = _mm_shuffle_ps(shuf_2f0, shuf_2f0, 0);
    solver.contactRestingVelocity = cinfo->contactRestingVelocity;
    solver.frictionTauDivDamp = inv_v24 * v25;

    int v34 = cinfo->solverMicrosteps;
    solver.numMicroSteps = v34;
    float div_4_3 = v24_f / v23;
    solver.frictionTau = v25;
    solver.damping = v24_f;
    __m128 shuf_300 = _mm_set_ss(div_4_3);
    *(__m128*)&solver.invIntegrateVelocityFactor = _mm_shuffle_ps(shuf_300, shuf_300, 0);
    solver.invNumSteps = one / (float)v31;
    float v184 = cinfo->maxConstraintViolation;
    solver.dampDivTau = div_4_3;
    solver.maxConstraintViolationSqrd = v184 * v184;
    *(uint8_t*)&solver.forceCoherentConstraintOrderingInSolver = *(uint8_t*)&cinfo->forceCoherentConstraintOrderingInSolver;
    solver.invNumMicroSteps = one / (float)v34;
    solver.deactivationNumInactiveFramesSelectFlag[0] = cinfo->deactivationNumInactiveFramesSelectFlag0;
    solver.deactivationNumInactiveFramesSelectFlag[1] = cinfo->deactivationNumInactiveFramesSelectFlag1;
    solver.deactivationIntegrateCounter = cinfo->deactivationIntegrateCounter;
    *(uint64_t*)&solver.deltaTime = 0;  // deltaTime and invDeltaTime

    __m128 v36 = _mm_mul_ps(v22, v22);
    __m128 s1 = _mm_add_ss(_mm_shuffle_ps(v36, v36, 0x55), v36);
    __m128 s2 = _mm_add_ss(_mm_shuffle_ps(v36, v36, 0xaa), s1);
    float v38 = _mm_cvtss_f32(_mm_sqrt_ss(_mm_shuffle_ps(s2, s2, 0)));
    if (v38 == 0.0f) {
        v38 = kFallbackGravity;
    }

    // The thresholds below which a body is slow enough to go to sleep, one set for each deactivator class;
    // the speeds go with the gravity, the distances are the same for all.
    const float stepShare = DAT_1419f5578;
    const float maxSpeed = v38 * kFloat_0p1;
    const float maxDistSqrd0 = v30 * v30;
    const float maxDistSqrd1 = (v30 * kFloat_4) * (v30 * kFloat_4);
    const int16_t maxRotSqrd0 = UpperHalf((v30 * kFloat_2_copy2) * (v30 * kFloat_2_copy2));
    const int16_t maxRotSqrd1 = UpperHalf((v30 * kFloat_8) * (v30 * kFloat_8));
    auto setDeactivation = [&](int index, float linearVelocity, float slowVelocity, float relativeSleepVelocity) {
        hkpSolverInfo__DeactivationInfo& info = solver.deactivationInfo[index];
        const float linearVelocityInv = one / linearVelocity;
        info.linearVelocityThresholdInv = linearVelocityInv;
        info.angularVelocityThresholdInv = one / (linearVelocity * maxSpeed);
        info.slowObjectVelocityMultiplier = one - (slowVelocity * linearVelocityInv) * (solver.invNumSteps * stepShare);
        info.relativeSleepVelocityThreshold = relativeSleepVelocity;
        info.maxDistSqrd[0] = maxDistSqrd0;
        info.maxDistSqrd[1] = maxDistSqrd1;
        info.maxRotSqrd[0].value = maxRotSqrd0;
        info.maxRotSqrd[1].value = maxRotSqrd1;
    };
    setDeactivation(0, v38 * kFloat_1p192093em7, v38 * 0.0f, kNoLimit);
    setDeactivation(1, v38 * kFloat_1p192093em7, v38 * 0.0f, kNoLimit);
    setDeactivation(2, v38 * kFloat_0p01_copy3, v38 * DAT_1419f5584, (solver.invNumSteps * stepShare) * DAT_1419f558c);
    setDeactivation(3, v38 * DAT_1419f557c, v38 * kFloat_0p2_copy3, (solver.invNumSteps * stepShare) * kFloat_5_copy2);
    setDeactivation(4, v38 * kFloat_0p02, v38 * kFloat_0p3, (solver.invNumSteps * stepShare) * str_UUU_2);
    setDeactivation(5, v38 * kFloat_0p025, v38 * kFloat_0p4, (solver.invNumSteps * stepShare) * kFloat_2p5);

    char* v49 = (char*)cinfo->memoryWatchDog;
    if (v49) {
        hkReferencedObject_AddReference(v49);
    }
    RefObj* old78 = (RefObj*)self_->memoryWatchDog;
    if (old78) {
        hkReferencedObject_RemoveReference(old78);
    }
    uint8_t v52 = *(uint8_t*)&cinfo->enableSimulationIslands;
    uint8_t v53 = *(uint8_t*)&cinfo->enableDeactivation;
    *(char**)&self_->memoryWatchDog = v49;
    *(uint8_t*)&self_->wantSimulationIslands = v52;
    *(uint8_t*)&self_->wantDeactivation = v53;
    if (!v52 && v53) {
        *(uint8_t*)&self_->wantDeactivation = 0;
    }
    *(uint8_t*)&self_->processActionsInSingleThread = *(uint8_t*)&cinfo->processActionsInSingleThread;
    *(uint8_t*)&self_->allowIntegrationOfIslandsWithoutConstraintsInASeparateJob = *(uint8_t*)&cinfo->allowIntegrationOfIslandsWithoutConstraintsInASeparateJob;

    char* p218 = (char*)hkThreadAlloc(0x218);
    char* pA0 = p218 ? hkpTypedBroadPhaseDispatcher_ctor(p218) : nullptr;
    *(char**)&self_->broadPhaseDispatcher = pA0;

    hkpPhantomBroadPhaseListener* pA8 = (hkpPhantomBroadPhaseListener*)hkThreadAlloc(0x18);
    (*(void**)pA8) = vtbl_1419f4f78;
    *(void**)static_cast<hkpBroadPhaseListener*>(pA8) = vtbl_1419f4f98;
    *(uint32_t*)&pA8->memSizeAndFlags = 0x1ffff;
    *(char**)&self_->phantomBroadPhaseListener = (char*)pA8;

    hkpEntityEntityBroadPhaseListener* pB0 = (hkpEntityEntityBroadPhaseListener*)hkThreadAlloc(0x20);
    pB0->memSizeAndFlags = 0x20;
    *(char**)&self_->entityEntityBroadPhaseListener = hkpEntityEntityBroadPhaseListener_ctor((char*)pB0, (char*)world);

    hkpBroadPhaseBorderListener* pB8 = (hkpBroadPhaseBorderListener*)hkThreadAlloc(0x18);
    (*(void**)pB8) = vtbl_1419f4fb8;
    *(void**)static_cast<hkpBroadPhaseListener*>(pB8) = vtbl_1419f4fd8;
    *(uint32_t*)&pB8->memSizeAndFlags = 0x1ffff;
    *(char**)&self_->broadPhaseBorderListener = (char*)pB8;

    hkpPhantomBroadPhaseListener* cA8 = self_->phantomBroadPhaseListener;
    self_->broadPhaseDispatcher->broadPhaseListeners[1][2] = cA8;
    cA8 = self_->phantomBroadPhaseListener;
    self_->broadPhaseDispatcher->broadPhaseListeners[2][1] = cA8;
    cA8 = self_->phantomBroadPhaseListener;
    self_->broadPhaseDispatcher->broadPhaseListeners[2][2] = cA8;
    hkpEntityEntityBroadPhaseListener* cB0 = self_->entityEntityBroadPhaseListener;
    self_->broadPhaseDispatcher->broadPhaseListeners[1][1] = cB0;
    hkpBroadPhaseBorderListener* cB8 = self_->broadPhaseBorderListener;
    self_->broadPhaseDispatcher->broadPhaseListeners[1][3] = cB8;
    cB8 = self_->broadPhaseBorderListener;
    self_->broadPhaseDispatcher->broadPhaseListeners[3][1] = cB8;
    cB8 = self_->broadPhaseBorderListener;
    self_->broadPhaseDispatcher->broadPhaseListeners[2][3] = cB8;
    cB8 = self_->broadPhaseBorderListener;
    self_->broadPhaseDispatcher->broadPhaseListeners[3][2] = cB8;
    cB8 = self_->broadPhaseBorderListener;
    self_->broadPhaseDispatcher->broadPhaseListeners[3][3] = cB8;

    hkReferencedObject* p18 = (hkReferencedObject*)hkThreadAlloc(0x18);
    p18->memSizeAndFlags = 0x18;
    char* defaultContactMgrFactory = hkpSimpleConstraintContactMgr_Factory_ctor((char*)p18, (char*)world);

    hkpCollisionDispatcher* p2990 = (hkpCollisionDispatcher*)hkThreadAlloc(0x2990);
    p2990->memSizeAndFlags = 0x2990;
    *(char**)&self_->collisionDispatcher = hkpCollisionDispatcher_ctor(p2990, (void*)GetGlobal_3cbd0, defaultContactMgrFactory);
    hkReferencedObject_RemoveReference((RefObj*)defaultContactMgrFactory);

    char* v86 = (char*)cinfo->collisionFilter;
    if (v86) {
        *(char**)&self_->collisionFilter = v86;
        hkReferencedObject_AddReference(v86);
        hkpCollisionFilter* d0 = self_->collisionFilter;
        ((void (*)(hkpCollisionFilter*, char*))(*(const hkpCollisionFilter_vtbl**)d0)->init)(d0, (char*)world);
    } else {
        hkpNullCollisionFilter* p48 = (hkpNullCollisionFilter*)hkThreadAlloc(0x48);
        p48->memSizeAndFlags = 0x48;
        hkpCollisionFilter_ctor((char*)p48);
        (*(void**)p48) = vtbl_1419e6920;
        ((Struct_140b531c0_p48*)p48)->secondVtbl = vtbl_1419e6948;
        ((Struct_140b531c0_p48*)p48)->thirdVtbl = vtbl_1419e6960;
        ((Struct_140b531c0_p48*)p48)->unk20 = vtbl_1419e6988;
        ((Struct_140b531c0_p48*)p48)->unk28 = vtbl_1419e69a0;
        p48->type = 1;
        *(char**)&self_->collisionFilter = (char*)p48;
    }

    char* v90 = (char*)cinfo->convexListFilter;
    if (v90) {
        *(char**)&self_->convexListFilter = v90;
        hkReferencedObject_AddReference(v90);
    } else {
        hkpDefaultConvexListFilter* p10 = (hkpDefaultConvexListFilter*)hkThreadAlloc(0x10);
        *(uint32_t*)&p10->memSizeAndFlags = 0x1ffff;
        (*(void**)p10) = vtbl_1419e6888;
        *(char**)&self_->convexListFilter = (char*)p10;
    }

    hkpProcessCollisionInput* v96 = (hkpProcessCollisionInput*)hkThreadAlloc(0xa0);
    if (v96) {
        v96->forceAcceptContactPoints = 0;
        v96->spareAgentSector = 0;
    } else {
        v96 = nullptr;
    }
    float v97 = cinfo->collisionTolerance;
    int8_t v98 = (int8_t)cinfo->contactPointGeneration;
    *(char**)&self_->collisionInput = (char*)v96;
    v96->weldClosestPoints = 0;
    v96->dispatcher = self_->collisionDispatcher;
    v96->tolerance = v97;
    v96->filter = self_->collisionFilter;
    v96->convexListFilter = self_->convexListFilter;
    self_->contactPointGeneration = v98;
    *(uint8_t*)&v96->allowToSkipConfirmedCallbacks = *(uint8_t*)&cinfo->allowToSkipConfirmedCallbacks;

    hkpCollisionAgentConfig* v101 = (hkpCollisionAgentConfig*)hkThreadAlloc(0x10);
    if (v101) {
        v101->iterativeLinearCastEarlyOutDistance = 0.01f;
        v101->iterativeLinearCastMaxIterations = 20;
    }
    __m128 v103 = _mm_sub_ps(v13, v12);
    v96->config = v101;
    v101->iterativeLinearCastEarlyOutDistance = cinfo->iterativeLinearCastEarlyOutDistance;
    v96->config->iterativeLinearCastMaxIterations = cinfo->iterativeLinearCastMaxIterations;
    *(uint8_t*)&v96->enableDeprecatedWelding = *(uint8_t*)&cinfo->enableDeprecatedWelding;
    v96->createPredictiveAgents = 0;
    v96->collisionQualityInfo = &v96->dispatcher->collisionQualityInfo[1];
    *(uint64_t*)&v96->stepInfo.startTime = 0;  // startTime and endTime
    *(uint64_t*)&v96->stepInfo.deltaTime = 0;  // deltaTime and invDeltaTime

    __m128 v105 = _mm_shuffle_ps(v103, _mm_unpackhi_ps(v103, kVec4_1_copy3), 0xc4);
    __m128 v106 = _mm_rcp_ps(v105);
    __m128 v107 = _mm_mul_ps(_mm_sub_ps(_mm_add_ps(v106, v106), _mm_mul_ps(_mm_mul_ps(v106, v105), v106)), DAT_1419f55a0);
    *(__m128*)&v96->aabb32Info.bitScale = v107;
    __m128 v108 = _mm_xor_ps(v12, kMask_AllS);
    *(__m128*)&v96->aabb32Info.bitOffsetLow = v108;
    *(__m128*)&v96->aabb32Info.bitOffsetHigh = _mm_add_ps(_mm_mul_ps(DAT_1419f5590, v103), v108);
    __m128 zero = _mm_setzero_ps();
    *(__m128*)&v96->aabb32Info.bitScale = _mm_shuffle_ps(v107, _mm_unpackhi_ps(v107, zero), 0xc4);
    __m128 m30 = *(__m128*)&v96->aabb32Info.bitOffsetLow;
    *(__m128*)&v96->aabb32Info.bitOffsetLow = _mm_shuffle_ps(m30, _mm_unpackhi_ps(m30, zero), 0xc4);
    __m128 m40 = *(__m128*)&v96->aabb32Info.bitOffsetHigh;
    *(__m128*)&v96->aabb32Info.bitOffsetHigh = _mm_shuffle_ps(m40, _mm_unpackhi_ps(m40, zero), 0xc4);

    hkpBroadPhase* bp88 = (hkpBroadPhase*)self_->broadPhase;
    bp88->set32BitOffsetAndScale(&v96->aabb32Info.bitOffsetLow, &v96->aabb32Info.bitOffsetHigh, &v96->aabb32Info.bitScale);
    hkWorld_setupContactMgrFactories(world, self_->collisionDispatcher);

    int8_t v109 = (int8_t)cinfo->simulationType;
    if (DAT_143265220) {
        v109 = 3;
    }
    self_->minDesiredIslandSize = 0;
    self_->simulationType = v109;
    switch (v109) {
    case 1:
        *(void**)&self_->simulation = DAT_143265228(world);
        break;
    case 2:
        *(void**)&self_->simulation = DAT_143265230(world);
        break;
    case 3: {
        void* cs1 = hkThreadAlloc(0x28);
        if (cs1) cs1 = hkCriticalSection_ctor(cs1, 0xfa0);
        *(void**)&self_->modifyConstraintCriticalSection = cs1;
        void* cs2 = hkThreadAlloc(0x28);
        if (cs2) cs2 = hkCriticalSection_ctor(cs2, 0xfa0);
        *(void**)&self_->propertyMasterLock = cs2;
        *(void**)&self_->simulation = DAT_143265238(world);
        self_->minDesiredIslandSize = cinfo->minDesiredIslandSize;
        break;
    }
    }

    void* cs3 = hkThreadAlloc(0x28);
    if (cs3) cs3 = hkCriticalSection_ctor(cs3, 0xfa0);
    *(void**)&self_->islandDirtyListCriticalSection = cs3;
    self_->simulation->frameMarkerPsiSnap = cinfo->frameMarkerPsiSnap;

    __m128 g2 = _mm_mul_ps(*(__m128*)&self_->gravity, *(__m128*)&self_->gravity);
    __m128 gs1 = _mm_add_ss(_mm_shuffle_ps(g2, g2, 0x55), g2);
    __m128 gs2 = _mm_add_ss(_mm_shuffle_ps(g2, g2, 0xaa), gs1);
    float v121 = _mm_cvtss_f32(_mm_sqrt_ss(_mm_shuffle_ps(gs2, gs2, 0)));
    if (v121 == 0.0f) {
        v121 = kFallbackGravity;
    }

    CollisionQualitySetup qualitySetup;

    float v203 = cinfo->numToisTillAllowedPenetrationSimplifiedToi;
    float v204 = cinfo->numToisTillAllowedPenetrationToi;
    float v205 = cinfo->numToisTillAllowedPenetrationToiHigher;
    float v206 = cinfo->numToisTillAllowedPenetrationToiForced;
    hkpProcessCollisionInput* v126 = self_->collisionInput;
    float v174 = cinfo->expectedMinPsiDeltaTime;
    hkpCollisionDispatcher* v128 = self_->collisionDispatcher;

    qualitySetup.gravityLength = v121;
    self_->numToisTillAllowedPenetrationSimplifiedToi = v203;
    self_->numToisTillAllowedPenetrationToi = v204;
    self_->numToisTillAllowedPenetrationToiHigher = v205;
    self_->numToisTillAllowedPenetrationToiForced = v206;
    qualitySetup.collisionTolerance = v126->tolerance;
    qualitySetup.enableContinuous = v109 >= 2;
    qualitySetup.rejectManyContactPoints = v98 == 2;
    qualitySetup.expectedMinPsiDeltaTime = v174;
    qualitySetup.expectedMaxLinearVelocity = cinfo->expectedMaxLinearVelocity;
    qualitySetup.numToisTillAllowedPenetrationSimplifiedToi = v203;
    qualitySetup.rejectDubiousContactPoints = v98 >= 1;
    qualitySetup.numToisTillAllowedPenetrationToi = v204;
    qualitySetup.numToisTillAllowedPenetrationToiHigher = v205;
    qualitySetup.numToisTillAllowedPenetrationToiForced = v206;
    qualitySetup.priorityPsi = 1;
    qualitySetup.priorityToi = 3;
    qualitySetup.priorityToiHigher = 4;
    qualitySetup.priorityToiForced = 5;
    qualitySetup.enableToiWeldRejection = v29;
    hkpWorld_InitCollisionInputFromCinfo(v128, &qualitySetup);

    self_->collisionInput->collisionQualityInfo = &self_->collisionDispatcher->collisionQualityInfo[1];

    hkpSimulationIsland* pB8_1 = (hkpSimulationIsland*)hkThreadAlloc(0xb8);
    pB8_1->memSizeAndFlags = 0xb8;
    hkpSimulationIsland* v132 = hkpSimulationIsland_ctor(pB8_1, (char*)world);
    *(char**)&self_->fixedIsland = (char*)v132;
    v132->storageIndex = 0xffff;
    *(uint8_t*)&self_->fixedIsland->activeMark &= 0xf3;
    *(uint8_t*)&self_->fixedIsland->activeMark &= 0xfc;

    if (!*(uint8_t*)&self_->wantSimulationIslands) {
        hkpSimulationIsland* pB8_2 = (hkpSimulationIsland*)hkThreadAlloc(0xb8);
        pB8_2->memSizeAndFlags = 0xb8;
        hkpSimulationIsland* v135 = hkpSimulationIsland_ctor(pB8_2, (char*)world);
        if ((*(clib::hkArray*)&self_->activeSimulationIslands).size == ((*(clib::hkArray*)&self_->activeSimulationIslands).capacityAndFlags & 0x3fffffff)) {
            hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&self_->activeSimulationIslands, 8);
        }
        ((char**)((*(clib::hkArray*)&self_->activeSimulationIslands).data))[((*(clib::hkArray*)&self_->activeSimulationIslands).size)++] = (char*)v135;
        v135->storageIndex = 0;
    }

    alignas(16) char bodyCinfo[0xe0];
    hkpRigidBodyCinfo_ctor(bodyCinfo);
    *(uint8_t*)&((Struct_140b531c0_bodyCinfo*)bodyCinfo)->motionType = 5;
    *(uint32_t*)&((Struct_140b531c0_bodyCinfo*)bodyCinfo)->mass = 0;
    hkpRigidBody* p2d0 = (hkpRigidBody*)hkThreadAlloc(0x2d0);
    p2d0->memSizeAndFlags = 0x2d0;
    char* v138 = p2d0->ctor(bodyCinfo);
    *(char**)&self_->fixedRigidBody = v138;
    self_->addEntity((long long*)v138, 1);
    hkReferencedObject_RemoveReference((RefObj*)self_->fixedRigidBody);

    int8_t v139 = (int8_t)cinfo->broadPhaseBorderBehaviour;
    // The first step: 1 / 60 s.
    self_->dynamicsStepInfo.stepInfo.startTime = 0.0f;
    self_->dynamicsStepInfo.stepInfo.endTime = 0.016666668f;
    self_->dynamicsStepInfo.stepInfo.deltaTime = 0.016666668f;
    self_->dynamicsStepInfo.stepInfo.invDeltaTime = 59.999996f;
    *(char**)&self_->collisionInput->dynamicsInfo = (char*)&self_->dynamicsStepInfo;
    if (v139 == 3) {
        *(uint64_t*)&self_->broadPhaseBorder = 0;
    } else {
        hkpBroadPhaseBorder* p78 = (hkpBroadPhaseBorder*)hkThreadAlloc(0x78);
        uint8_t v142 = *(uint8_t*)&cinfo->mtPostponeAndSortBroadPhaseBorderCallbacks;
        p78->memSizeAndFlags = 0x78;
        *(char**)&self_->broadPhaseBorder = hkpBroadPhaseBorder_ctor(p78, (char*)world, (int)v139, (unsigned int)v142);
    }

    hkReferencedObject* p18_2 = (hkReferencedObject*)hkThreadAlloc(0x18);
    p18_2->memSizeAndFlags = 0x18;
    char* v145 = hkpDefaultWorldMaintenanceMgr_ctor((char*)p18_2);
    *(char**)&self_->maintenanceMgr = v145;
    (*(void (**)(char*, char*))(*(char**)v145 + 0x18))(v145, (char*)world);

    if (cinfo->fireCollisionCallbacks) {
        hkpWorldExtension_requireExtension_hkpCollisionCallbackUtil(world);
    }

    if (cinfo->useKdTree && DAT_143265338) {
        *(void**)&self_->kdTreeManager = DAT_143265338(world, 0);
        *(uint8_t*)&self_->autoUpdateTree = *(uint8_t*)&cinfo->autoUpdateKdTree;
    } else if (cinfo->useMultipleTree && DAT_143265330) {
        *(void**)&self_->kdTreeManager = DAT_143265330(world, (int)(int8_t)cinfo->treeUpdateType, 0.0f);
        *(uint8_t*)&self_->autoUpdateTree = *(uint8_t*)&cinfo->autoUpdateKdTree;
    } else {
        *(uint64_t*)&self_->kdTreeManager = 0;
    }

    if (v109 != 3) {
        hkMultiThreadCheck_disableChecks((char*)&self_->multiThreadCheck);
    }

    Struct_140b531c0* v149 = (Struct_140b531c0*)hkThreadAlloc(0x170);
    if (v149) {
        memset(v149, 0, 0x170);
        v149->unkBC = 0;
        v149->unk128 = 0;
    } else {
        v149 = nullptr;
    }
    RefObj* v150 = (RefObj*)cinfo->memoryWatchDog;
    *(char**)&self_->multithreadedSimulationJobData = (char*)v149;
    if (v150) {
        hkReferencedObject_RemoveReference(v150);
    }
    if (v90) {
        hkReferencedObject_RemoveReference((RefObj*)v90);
    }
    if (v86) {
        hkReferencedObject_RemoveReference((RefObj*)v86);
    }
    return (char*)world;
}
