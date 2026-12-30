// bhkWorld: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkWorld.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with bhkWorld.cpp.
#include "ref_release.h"
#include "types/BGSAcousticSpaceListener.h"
#include "types/hkpMotion.h"
#include "types/bhkWorldObject.h"
#include "types/bhkIWorldStepListener.h"
#include "types/bhkAction.h"
#include "slot_call.h"
#include "types/NiCollisionObject.h"
#include "bhk_convert.h"
#include "types/hkpViolatedConstraintArray.h"
#include "types/bhkRigidBody.h"
#include "types/NiObject.h"
#include "types/hkpWorld.h"
#include "types/Struct_140bcb290.h"
#include "types/Struct_1404059c0.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/bhkWorld.h"
#include <intrin.h>
#include "types/bhkRefObject.h"
#include "types/bhkRigidBodyT.h"
#include "types/bhkNiCollisionObject.h"
#include "types/NiAVObject.h"
#include <xmmintrin.h>
#include "skd_ints.h"
#include "types/hkpEntity.h"
#include "types/bhkSerializable.h"
#include "types/ahkpWorld.h"
#include "types/NiStream.h"
#include "types/NiBinaryStream.h"
#include "types/ScrapHeap.h"
#include "types/hkReferencedObject.h"
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14104ac30_violatedConstraintArray: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14104ac30_violatedConstraintArray {
    unsigned char _pad_0[0x8];
    void* constraints;  // 08  src: GUESS (low)
};
}

namespace {
// Struct_14104ac30_DropCollision_collision: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14104ac30_DropCollision_collision {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_14104ac30_DropCollision_collision) == 0x18, "Struct_14104ac30_DropCollision_collision layout");
}

namespace {
// Struct_14104ac30_p10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14104ac30_p10 {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14104ac30_p10) == 0x28, "Struct_14104ac30_p10 layout");
}

namespace {
// Struct_14104ac30_rb: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14104ac30_rb {
    unsigned char _pad_0[0x18];
    char* userData;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x130];
    unsigned char motion[0x10];  // +150  src: GUESS (medium)
    unsigned char motionType;  // 160  src: GUESS (medium)
    unsigned char _pad_161[0x7];
    unsigned char _pad_168[0xC8];
    unsigned char linearVelocity[0x8];  // 230  src: GUESS (medium)
    unsigned char _pad_238[0x8];
    unsigned char angularVelocity[0x8];  // 240  src: GUESS (medium)
};
static_assert(sizeof(Struct_14104ac30_rb) == 0x248, "Struct_14104ac30_rb layout");
}

namespace {
// Struct_14104ac30_p20: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14104ac30_p20 {
    unsigned char _pad_0[0x2C];
    unsigned int collisionFilterInfo;  // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14104ac30_p20) == 0x30, "Struct_14104ac30_p20 layout");
}

// Opaque_14104ac30_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14104ac30_obj;

namespace {
// Struct_14104ac30_isl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14104ac30_isl {
    unsigned char _pad_0[0x60];
    void* entities;                        // 60  src: GUESS (medium)
    int entityCount;                          // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_14104ac30_isl) == 0x70, "Struct_14104ac30_isl layout");
}

namespace {
// Struct_14104ac30_p18: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14104ac30_p18 {
    unsigned char _pad_0[0x10];
    void* rbInfo;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14104ac30_p18) == 0x18, "Struct_14104ac30_p18 layout");
}

namespace {
// Struct_14104ac30_v54: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14104ac30_v54 {
    unsigned char _pad_0[0x430];
    void* ownerWorld;  // 430  src: GUESS (medium)
};
static_assert(sizeof(Struct_14104ac30_v54) == 0x438, "Struct_14104ac30_v54 layout");
}

namespace {
// Struct_14104ac30_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14104ac30_arr {
    void* actions;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int actionCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14104ac30_arr) == 0x18, "Struct_14104ac30_arr layout");
}

namespace {
// Struct_14104ac30_v18: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14104ac30_v18 {
    unsigned char _pad_0[0x2C4];
    float adaptBlend;                       // 2C4  src: GUESS (low)
    float adaptBase;                       // 2C8  src: GUESS (low)
    unsigned char _pad_2CC[0x44];
    float deltaTimeRatio;                       // 310  src: GUESS (low)
    float inverseDeltaTimeRatio;                       // 314  src: GUESS (low)
    unsigned char _pad_318[0xBC];
    int sliceSteps;  // 3D4  src: GUESS (low)
    unsigned char _pad_3D8[0x8];
    float inverseSliceSteps;  // 3E0  src: GUESS (medium)
    unsigned char _pad_3E4[0x4];
};
static_assert(sizeof(Struct_14104ac30_v18) == 0x3E8, "Struct_14104ac30_v18 layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void hkpWorld_executePendingBodyOperations(char* a);  // 140b5c400
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
extern "C" bool ReturnFalse_824e0();  // 1410824e0
extern "C" float hkpWorld_getCurrentPsiTime(char* a);  // 140b5b3b0
extern "C" void sub_140b5b220(char* a, float dt);
extern "C" void BSReadWriteLock_LockForWrite(void* lock);  // 140ce32d0
extern "C" void bhkThreadPool_InitForCurrentThread(void* a1, unsigned char a2);  // 1410a1c10
extern "C" long long hkpWorld_stepMultithreaded(void* self, void* jobQueue, void* threadPool, float physicsDeltaTime);  // 140b5b250
extern "C" void hkRefCountedArray_RemoveRange(char* self, unsigned int idx, unsigned int count);  // 141051760
extern "C" void hkpEntity_Activate(char* self);  // 140b4aff0
extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250
extern "C" void bhkWorld_AddBatchedConstraints(char* self);  // 14104f0a0
extern "C" unsigned long long hkpConstraintProjector_project(void* self, void* constraints, void* root, float timestep);  // 1410a2190
extern "C" void hkReferencedObject_removeReferences(char* a1, int a2, int elemStride);  // 140aa29b0
extern "C" unsigned int hkpWorld_advanceTime(char* self);  // 140b5b1e0
extern "C" float sub_140b5b3c0(char* a);
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);  // 140ce3520
extern "C" unsigned hkpWorld_stepDeltaTime(char* a, float f);  // 140b5b0b0
extern "C" void hkpConstraintProjector_ctor(void* buf, int mode);  // 1410a20d0
extern "C" unsigned long long hkpWorldCallbackUtil_fireConstraintViolated(void* world, void* constraint);  // 140b6ac60
extern "C" void hkpWorld_executePendingOperations(char* a);  // 140b5c3e0
extern "C" unsigned char sub_140b5b230(char* a);
extern "C" float DAT_1420d1748;
extern "C" float DAT_1420d1750;
extern "C" float DAT_1420d1780;
extern "C" float DAT_1420d1770;
extern "C" float DAT_1420ccac8;
extern "C" float DAT_143336e20;
extern "C" unsigned char DAT_1420d18d0;
extern "C" unsigned char DAT_14333652b;
extern "C" int DAT_143336520;
extern "C" int DAT_143336524;
extern "C" void* DAT_14326fb78;
extern "C" char DAT_1419ba670[];
extern "C" char DAT_1417f3db0[];
extern "C" char DAT_1417f4250[];
namespace {
template <class F>
__forceinline F vslot(void* obj, int off) {
    return *(F*)(*(char**)obj + off);
}

// every xyz lane of (v - DAT_1419ba670) is within the epsilon
__forceinline bool nearZeroXYZ(const char* p) {
    __m128 x = _mm_loadu_ps((const float*)p);
    x = _mm_sub_ps(x, _mm_loadu_ps((const float*)kVec4_Zero_copy2));
    x = _mm_and_ps(x, _mm_loadu_ps((const float*)kMask_AllA_copy2));
    __m128 m = _mm_cmple_ps(x, _mm_loadu_ps((const float*)kVec4_0p001));
    return (_mm_movemask_ps(m) & 7) == 7;
}
}
extern "C" void* NiObjectNET_GetTypedExtraData(void* p);  // 140fd2f90
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void hkQuaternion_set(unsigned* self, float* rotation);  // 140aa4730
extern "C" void hkVector4_setTransformedPos_a71c0(void* out, void* xf, void* vec);  // 140aa71c0
typedef void (*VisitFn)(unsigned long long, long long);
extern "C" void bhkWorld_DoObjectRec(long long* node, long long ctx, VisitFn cb);  // 14104d720
extern "C" char DAT_1433377f8[];
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_1419ba810[];
extern "C" float DAT_1417fde5c;
extern "C" char DAT_1420ced98[];
extern "C" char DAT_14331c458[];
extern "C" char DAT_143336530;
extern "C" VisitFn DAT_1420d1700;
extern "C" VisitFn DAT_1420d16b0;
extern "C" unsigned int DAT_14369a278;
extern "C" void hkpWorld_updateCollisionFilterOnEntity(hkpWorld* self, hkpEntity* obj, int mode /* src: GUESS (low) */, int flag /* src: GUESS (low) */);  // 140b56fd0
extern "C" void hkpWorld_updateCollisionFilterOnPhantom(hkpWorld* self, long long* object /* src: GUESS (low) */, int add /* src: GUESS (low) */);  // 140b57710
namespace {
struct TagScope {
    int* slot;
    int old;
    explicit TagScope(int tagValue /* src: GUESS (medium) */) {
        slot = (int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);
        old = *slot;
        *slot = tagValue;
    }
    ~TagScope() { *slot = old; }
};
}
namespace {
// Struct_14104f0a0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14104f0a0_self {
    unsigned char _pad_0[0xC6EC];
    unsigned int pendingConstraintCount;  // C6EC  src: GUESS (low) (field of bhkWorld)
    unsigned char _pad_C6F0[0x4];
    unsigned int pendingAddEntityCount;  // C6F4  src: GUESS (low) (field of bhkWorld)
};
static_assert(sizeof(Struct_14104f0a0_self) == 0xC6F8, "Struct_14104f0a0_self layout");
}
extern "C" void hkpWorld_addConstraint(void*, void*);  // 140b55940
extern "C" void hkReferencedObject_RemoveReference(void*);  // 140aa2770
namespace {
struct TagScope_14104f0a0 {
    unsigned old;
    TagScope_14104f0a0(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_14104f0a0() { core1_tlsAllocTag = old; }
};
struct Ctx {
    char pad[0x430];
    char* lockBase;
};
struct LockGuard {
    Ctx* c;
    explicit LockGuard(Ctx* p) : c(p) {
        if (p && p->lockBase && bUseWorldLock_HAVOK) BSReadWriteLock_LockForWrite(p->lockBase + 0xc598);
    }
    ~LockGuard() {
        if (c && c->lockBase && bUseWorldLock_HAVOK) BSReadWriteLock_UnlockForWrite(c->lockBase + 0xc598);
    }
};
struct Dep {
    char pad[0x130];
    void* v130;
};
struct Item {
    char pad[0x10];
    void* f10;
    char pad2[0x10];
    Dep* d28;
    Dep* d30;
};
struct Owner;
struct OwnerVtbl {
    char pad[0x138];
    void* (*getTarget)(Owner*);
    Ctx* (*getCtx)(Owner*);
};
struct Owner {
    OwnerVtbl* vt;
    char pad[0x340 - 8];
    Item* items[200];
};
}

// sub_14104ac30  name: bhkWorld::Update  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x32 of bhkWorld; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14104ac30: per-frame physics world update (the object at a1 owns the Havok world wrapper at vtable +0x138 and
// its listener arrays). Steps the world in time slices, pumping the registered listener arrays under the world lock
// (a1+0xC5A0), then re-syncs inactive rigid bodies and fires the post-step listeners. Returns whether a step ran.
// a2 bit0 suppresses the final per-frame listener pass.
unsigned int bhkWorld::Update(char flags /* src: GUESS (medium) */) {
    SKD_FN(14104ac30);
    unsigned savedTlsTag = core1_tlsAllocTag;  // src: GUESS (medium) (restored on exit)
    core1_tlsAllocTag = 0x30;
    gbInUpdate = 1;
    unsigned char stepped = 0;  // src: GUESS (medium) (set once a step ran)
    g_bhkWorld_float_2 = 0;
    g_bhkWorld_Update_int = 0;
    char* lk = (char*)&this->stepListenerALock;  // src: GUESS (medium) (world lock)
    if (this->pendingAddEntityCount) {
        this->AddBatchedEntitiesPartial(0, 0);
        bhkWorld_AddBatchedConstraints((char*)this);
        this->AddBatchedActions();
    }
    if (*(unsigned char*)&this->toggleCollision && g_UpdateSimulationTimeStep_float > 0.0f && g_bhkWorld_float > 0.0f) {
        Struct_14104ac30_v54* worldLockOwner = (Struct_14104ac30_v54*)vslot<char* (*)(char*)>(this, SlotOf(bhkWorld, GetWorld2))((char*)this);
        if (worldLockOwner) {
            char* c = (char*)worldLockOwner->ownerWorld;
            if (c && bUseWorldLock_HAVOK)
                BSReadWriteLock_LockForWrite(c + 0xC598);
        }
        hkpWorld* wrapper = (hkpWorld*)vslot<char* (*)(char*)>(this, SlotOf(bhkWorld, GetWorld1))((char*)this);  // src: GUESS (medium) (Havok world wrapper)
        int motionType = wrapper->simulationType;  // src: GUESS (low) (compared against 3)
        if (motionType == 3) {
            void* rb = bhkMultithreadedSystem_pInstance;
            unsigned char b = ReturnFalse_824e0();
            bhkThreadPool_InitForCurrentThread(rb, b);
        }
        float dt = g_UpdateSimulationTimeStep_float;
        {
            Struct_14104ac30_arr* arr = (Struct_14104ac30_arr*)&this->updatingActions;
            unsigned n = arr->actionCount;
            char** it = n ? (char**)arr->actions : 0;
            for (;;) {
                char** end = n ? (char**)(arr->actions) + n : 0;
                if (it == end)
                    break;
                Opaque_14104ac30_obj* obj = (Opaque_14104ac30_obj*)*it;
                if (vslot<long long (*)(char*)>(obj, SlotOf(bhkWorldObject, GetWorld1))((char*)obj)) {  // class: GUESS (confidence: medium) (read, not recorded)
                    vslot<void (*)(char*, float)>(obj, SlotOf(bhkAction, Update))((char*)obj, dt);  // class: GUESS (confidence: medium) (read, not recorded)
                    ++it;
                    n = arr->actionCount;
                } else {
                    unsigned idx = it - (char**)arr->actions;
                    hkRefCountedArray_RemoveRange((char*)arr, idx, 1);
                    n = arr->actionCount;
                    if (n)
                        it = (char**)arr->actions + idx;
                    else
                        it = 0;
                }
            }
        }
        Struct_14104ac30_v18* timingRec = (Struct_14104ac30_v18*)vslot<char* (*)(char*)>(this, SlotOf(bhkWorld, GetWorld1))((char*)this);
        float C = g_BSTimer_SetGlobalTimeMultiplier_float;
        float stepFraction;
        if (C == 0.0f)
            stepFraction = 0.0f;
        else
            stepFraction = g_bhkWorld_float / (fMaxTime_HAVOK * C);
        float timeScaleLimit = C * 3.9000001f;
        int ci = timeScaleLimit;
        if (ci != (int)0x80000000 && (float)ci != timeScaleLimit) {
            int sgn = (_mm_movemask_ps(_mm_unpacklo_ps(_mm_set_ss(timeScaleLimit), _mm_set_ss(timeScaleLimit))) & 1) ^ 1;
            ci += sgn;
        }
        int sliceCount = (int)(float)ci;
        if (sliceCount < 4)
            sliceCount = 4;
        float t = (float)sliceCount * stepFraction;
        if (!(t > 2.0f))
            t = 2.0f;
        int sliceSteps = t;
        timingRec->sliceSteps = sliceSteps;
        timingRec->inverseSliceSteps = 1.0f / (float)sliceSteps;
        float f1770 = g_Main_OnIdle_UpdateTimer_float;
        g_bhkWorld_Update_float = f1770;
        float adaptBlend = ((stepFraction * f1770) + (1.0f - f1770)) * 0.60000002f;
        timingRec->adaptBlend = adaptBlend;
        float adaptBase = timingRec->adaptBase;
        timingRec->deltaTimeRatio = adaptBase / adaptBlend;
        timingRec->inverseDeltaTimeRatio = adaptBlend / adaptBase;
        if (!wrapper->criticalOperationsLockCount && !wrapper->blockExecutingPendingOperations) {
            if (wrapper->pendingOperationsCount)
                hkpWorld_executePendingOperations((char*)wrapper);
            if (wrapper->pendingOperationQueueCount == 1 && wrapper->pendingBodyOperationsCount)
                hkpWorld_executePendingBodyOperations((char*)wrapper);
        }
        float b3b0 = hkpWorld_getCurrentPsiTime((char*)wrapper);
        float stepDtFixed = g_UpdateSimulationTimeStep_float;
        float elapsedTime = stepDtFixed + b3b0;
        sub_140b5b220((char*)wrapper, stepDtFixed);
        hkpWorld_advanceTime((char*)wrapper);
        unsigned char done = sub_140b5b230((char*)wrapper);
        if (done) {
            BSReadWriteLock_LockForRead(lk);
            for (unsigned i = 0; i < this->stepListeners.size; ++i) {
                char* o = ((char**)this->stepListeners.data)[i];
                vslot<void (*)(char*, float, float)>(o, SlotOf(bhkIWorldStepListener, PhysicsAsyncStepImpl))(o, 1.0f, 0.0f);  // class: GUESS (confidence: medium) (read, not recorded)
            }
            if (lk)
                BSReadWriteLock_UnlockForRead(lk);
        } else {
            elapsedTime = elapsedTime - b3b0;
            float inv = 1.0f / elapsedTime;
            do {
                float a = sub_140b5b3c0((char*)wrapper);
                a = a + g_bhkWorld_float;
                a = a - b3b0;
                a = a * inv;
                float alpha = (a > 0.0f) ? a : 0.0f;
                alpha = (alpha < 1.0f) ? alpha : 1.0f;
                BSReadWriteLock_LockForRead(lk);
                for (unsigned i = 0; i < this->stepListeners.size; ++i) {
                    char* o = ((char**)this->stepListeners.data)[i];
                    vslot<void (*)(char*, float, float)>(o, SlotOf(bhkIWorldStepListener, PhysicsAsyncStepImpl))(o, alpha, g_bhkWorld_float);  // class: GUESS (confidence: medium) (read, not recorded)
                }
                if (lk)
                    BSReadWriteLock_UnlockForRead(lk);
                if (motionType == 3) {
                    Struct_140bcb290* qb = (Struct_140bcb290*)bhkMultithreadedSystem_pInstance;
                    hkpWorld_stepMultithreaded(wrapper, qb->jobQueue, qb->threadPool, g_bhkWorld_float);
                } else {
                    wrapper->violatedConstraintArray->nextFreeElement = 0;
                    hkpWorld_stepDeltaTime((char*)wrapper, g_bhkWorld_float);
                    unsigned cnt = wrapper->violatedConstraintArray->nextFreeElement;
                    unsigned lim = 0x80;
                    if (cnt < lim)
                        lim = cnt;
                    if (lim) {
                        long long off = 0;
                        u64 left = lim;
                        do {
                            hkpWorldCallbackUtil_fireConstraintViolated(wrapper, ((Struct_14104ac30_violatedConstraintArray*)((char*)wrapper->violatedConstraintArray + off))->constraints);
                            off += 8;
                            --left;
                        } while (left);
                    }
                }
                if (this->constraintsToProjectCount) {
                    __declspec(align(16)) char buf[0x90];
                    hkpConstraintProjector_ctor(buf, 3);
                    hkpConstraintProjector_project(buf, &this->constraintsToProject, 0, 0.0f);
                    hkReferencedObject_removeReferences((char*)this->constraintsToProject, this->constraintsToProjectCount, 8);
                    this->constraintsToProjectCount = 0;
                }
            } while (!sub_140b5b230((char*)wrapper));
        }
        // sync inactive rigid bodies of every island
        int nIsl = wrapper->activeSimulationIslands.size;
        for (int i = 0; i < nIsl; ++i) {
            Struct_14104ac30_isl* isl = (Struct_14104ac30_isl*)((char**)wrapper->activeSimulationIslands.data)[i];
            for (int j = 0; j < isl->entityCount; ++j) {
                char* rb = ((char**)isl->entities)[j];
                if (!rb || ((Struct_14104ac30_rb*)rb)->motionType != 4)
                    continue;
                Struct_14104ac30_p18* rbExtra = (Struct_14104ac30_p18*)((Struct_14104ac30_rb*)rb)->userData;
                if (rbExtra) {
                    Struct_14104ac30_p10* rbInfo = (Struct_14104ac30_p10*)rbExtra->rbInfo;
                    Struct_14104ac30_p20* rbFlags = (Struct_14104ac30_p20*)(rbInfo ? (char*)&rbInfo->collidable : 0);
                    unsigned e = 0;
                    if (rbInfo && rbFlags)
                        e = rbFlags->collisionFilterInfo;
                    e &= 0x7F;
                    if (e == 8)
                        continue;
                    if ((unsigned)(e - 0x20) <= 1)
                        continue;
                }
                if (!nearZeroXYZ((char*)&((Struct_14104ac30_rb*)rb)->linearVelocity[0])) {
                    hkpEntity_Activate(rb);
                    vslot<void (*)(char*, char*)>((char*)&((Struct_14104ac30_rb*)rb)->motion[0], SlotOf(hkpMotion, setLinearVelocity))((char*)&((Struct_14104ac30_rb*)rb)->motion[0], kVec4_Zero_copy2);  // class: GUESS (confidence: medium) (read, not recorded)
                }
                if (!nearZeroXYZ((char*)&((Struct_14104ac30_rb*)rb)->angularVelocity[0])) {
                    hkpEntity_Activate(rb);
                    vslot<void (*)(char*, char*)>((char*)&((Struct_14104ac30_rb*)rb)->motion[0], SlotOf(hkpMotion, setAngularVelocity))((char*)&((Struct_14104ac30_rb*)rb)->motion[0], kVec4_Zero_copy2);  // class: GUESS (confidence: medium) (read, not recorded)
                }
            }
        }
        BSReadWriteLock_LockForRead(lk);
        for (unsigned k = 0; k < this->stepListeners.size; ++k) {
            char* o = ((char**)this->stepListeners.data)[k];
            vslot<void (*)(char*)>(o, SlotOf(bhkIWorldStepListener, FinishPhysicsStepImpl))(o);  // class: GUESS (confidence: medium) (read, not recorded)
        }
        if (lk)
            BSReadWriteLock_UnlockForRead(lk);
        if (!(flags & 1)) {
            float d = g_UpdateSimulationTimeStep_float;
            if (this->referencedObject) {
                for (int s = 0; s < (int)this->ownedListenerCount; ++s) {
                    char* o = ((char**)this->ownedListeners)[s];
                    float ad = d < 0 ? -d : d;
                    if (o && ad > 0.000099999997f)
                        vslot<void (*)(char*, float)>(o, SlotOf(BGSAcousticSpaceListener, Update))(o, d);  // class: GUESS (confidence: medium) (read, not recorded)
                }
            }
        }
        stepped = 1;
        if (worldLockOwner) {
            char* c = (char*)worldLockOwner->ownerWorld;
            if (c && bUseWorldLock_HAVOK)
                BSReadWriteLock_UnlockForWrite(c + 0xC598);
        }
    }
    BSReadWriteLock_LockForWrite(lk);
    if (this->stepListeners.data)
        this->stepListeners.size = 0;
    if (lk)
        BSReadWriteLock_UnlockForWrite(lk);
    if (this->pendingRemoveEntityCount)
        this->RemoveBatchedEntitiesPartial();
    gbInUpdate = 0;
    core1_tlsAllocTag = savedTlsTag;
    return (unsigned int)(unsigned char)(stepped);
}

namespace {

struct MemoryTag {
    unsigned old;
    __forceinline explicit MemoryTag(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~MemoryTag() { core1_tlsAllocTag = old; }
};

__forceinline bhkRigidBodyT* AsBodyWithPlace(NiObject* body) {
    struct Type {  // NiRTTI
        const char* name;
        const Type* base;
    };
    for (const Type* type = (const Type*)body->GetRTTI(); type; type = type->base)
        if ((const char*)type == bhkRigidBodyT_ms_RTTI) return (bhkRigidBodyT*)body;
    return nullptr;
}

struct HeldBody {
    bhkRigidBody* object;
    __forceinline explicit HeldBody(bhkRigidBody* body) : object(body) {
        if (object) _InterlockedIncrement((volatile long*)&object->_refCount);
    }
    __forceinline ~HeldBody() {
        if (object) refs::Release((NiRefObject*)object);
    }
};

// A body that has a place of its own in the node, instead of one that is where the node is.
__forceinline bhkRigidBodyT* ReplaceBody(bhkNiCollisionObject* collision, NiObject* old) {
    const HeldBody body(old->AsBhkRigidBody());
    if (!body.object) return nullptr;
    collision->SetBody(nullptr);
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    bhkRigidBodyT* const memory = (bhkRigidBodyT*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sizeof(bhkRigidBodyT), 16, true);
    bhkRigidBodyT* const result = memory ? (bhkRigidBodyT*)memory->Construct((bhkRefObject*)body.object) : nullptr;
    __m128 position, rotation;
    body.object->GetPosition(&position);
    body.object->GetRotation(&rotation);
    _mm_storeu_ps((float*)result->translation, position);
    _mm_storeu_ps((float*)result->rotation, rotation);
    result->SetPosition(kVec4_Zero_copy2);  // 0
    result->SetRotation(kVec4_0_0_0_1_copy3);  // none
    collision->SetBody((bhkSimpleShapePhantom*)result);
    return result;
}

// The place of the body in the root instead of in the object.
__forceinline void MoveToRoot(bhkRigidBodyT* body, const clib::NiTransform& local) {
    using namespace hksimd;
    __m128 transform[4];
    for (int column = 0; column < 3; ++column)
        transform[column] = _mm_setr_ps(local.rotate.entry[0][column], local.rotate.entry[1][column], local.rotate.entry[2][column], 0.0f);
    const float scale = kFloat_0p0142875;  // Havok units in a game unit
    transform[3] = _mm_setr_ps(local.translate.x * scale, local.translate.y * scale, local.translate.z * scale, 0.0f);

    const auto rotation = [&] { return _mm_loadu_ps((const float*)body->rotation); };
    __m128 position = RotateBy(rotation(), _mm_loadu_ps((const float*)body->translation));
    __m128 positionInRoot, objectRotation;
    hkVector4_setTransformedPos_a71c0(&positionInRoot, transform, &position);
    hkQuaternion_set((unsigned*)&objectRotation, (float*)transform);
    const __m128 newRotation = MultiplyQuaternions(rotation(), objectRotation);
    _mm_storeu_ps((float*)body->translation, RotateByInverse(rotation(), positionInRoot));
    _mm_storeu_ps((float*)body->rotation, newRotation);
}

__forceinline void DropCollision(NiAVObject* object) {
    NiObject*& collision = *(NiObject**)&object->collisionObject;
    if (NiObject* const old = collision) {
        collision = nullptr;
        refs::Release((NiRefObject*)old);
    }
    typedef void (*SetSceneObject)(NiObject*, NiAVObject*);  // for the new one: there is none here
    if (collision && (NiAVObject*)((Struct_14104ac30_DropCollision_collision*)collision)->unk10 != object) ((void (*)(NiObject*, NiAVObject*))(*(const NiCollisionObject_vtbl**)collision)->SetSceneGraphObject)(collision, object);  // class: GUESS (confidence: medium) (read, not recorded)
}

// The root gets the collision of the object.
__forceinline void GiveToRoot(NiAVObject* object, NiAVObject* root, bhkNiCollisionObject* collision) {
    NiObject* const old = (NiObject*)collision->body;
    bhkRigidBodyT* body = AsBodyWithPlace(old);
    if (!body) body = ReplaceBody(collision, old);
    if (body) MoveToRoot(body, object->local);
    root->SetCollisionObject((volatile long*)collision);
    DropCollision(object);
    if (!body) {
        *(clib::NiMatrix3*)&object->local.rotate = *(const clib::NiMatrix3*)NiMatrix3_IDENTITY;  // NiMatrix3::IDENTITY
        object->local.translate = *(const clib::NiPoint3*)NiPoint3_ZERO;  // NiPoint3::ZERO
    }
    const unsigned kUnk1 = 1 << 1, kUnk2 = 1 << 2, kUnk4 = 1 << 4;  // of the node flags
    object->flags = (object->flags | kUnk1 | kUnk2) & ~kUnk4;
}

struct Visit {  // for every collision object below the root
    void* world;                        // 00
    unsigned char unk08;                // 08
    int kind;                           // 0C
    int canMove;                        // 10
    int _pad_14;
    int unk18;  // 18
    int _pad_1C;
    int unk20;  // 20
    int _pad_24;
    int unk28;  // 28
    int _pad_2C;
};

}  // namespace

// sub_14104c3f0  name: bhkWorld::InitHavok  // src: COMMONLIB (vtable slot 0x36: virtual void InitHavok(NiAVObject* a_sceneObject, NiAVObject* a_root))
// A thing comes into the world of its cell: tells the world about everything in it that can be bumped into. If only a part of the model has the collision
// and it isn't moved by an animation, it becomes the root's, so that the whole thing falls and flies. True if there is such a collision.
// locals: src: GUESS (confidence: high) (named from their use)
unsigned int bhkWorld::InitHavok(NiAVObject* sceneObject /* src: COMMONLIB */, NiAVObject* root /* src: COMMONLIB */) {
    SKD_FN(14104c3f0);
    const MemoryTag tag(0x33);
    if (!sceneObject || !root) return false;
    const unsigned kHasHavok = 1 << 1;  // src: COMMONLIB (BSXFlags)
    const Struct_1404059c0* const flags = (const Struct_1404059c0*)NiObjectNET_GetTypedExtraData(root);  // BSXFlags
    if (!flags || !(flags->havokFlags & kHasHavok)) return false;

    bool canMove = false, isMoved = false;
    NiObject* const object = (NiObject*)sceneObject->collisionObject;
    if (bhkNiCollisionObject* const collision = object ? (bhkNiCollisionObject*)object->AsBhkNiCollisionObject() : nullptr) {
        canMove = !collision->QKeyframe();
        if (collision->body && canMove) {
            this->added = 1;
            isMoved = true;
            if (root != sceneObject) GiveToRoot(sceneObject, root, collision);
        }
    }
    Visit visit;
    visit.world = this;
    visit.unk08 = 1;
    if (g_bhkWorld_flag) {
        visit.kind = 10;
        if (g_bhkWorld_ptr_2) bhkWorld_DoObjectRec((long long*)root, (long long)&visit, g_bhkWorld_ptr_2);
    }
    visit.kind = 0;
    visit.canMove = canMove;
    visit.unk18 = 0;
    visit.unk20 = 0;
    visit.unk28 = 1;
    if (g_bhkWorld_ptr) bhkWorld_DoObjectRec((long long*)root, (long long)&visit, g_bhkWorld_ptr);
    return isMoved;
}

// sub_14104fb60  name: bhkWorld::UpdateCollisionFilter  // src: LE_MAP (?UpdateCollisionFilter@bhkWorld@@QAEXAAVbhkWorldObject@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 3.2)
void bhkWorld::UpdateCollisionFilter(bhkRefObject* refObject /* src: GUESS (high) */) {
    SKD_FN(14104fb60);
    bhkSerializable* self = (bhkSerializable*)this;
    TagScope tag(0x30);
    ahkpWorld* world = self->GetWorld2();  // src: GUESS (medium) world from self
    hkpEntity* target = (hkpEntity*)*(char**)&refObject->referencedObject;  // src: GUESS (medium) raw object behind refObject
    if (world && target && (&target->collidable)) {
        ahkpWorld* lockWorld = self->GetWorld2();  // src: GUESS (medium) same world, re-fetched for lock
        if (lockWorld) {
            bhkWorld* lockBase = lockWorld->userData;  // src: GUESS (medium) userData used as lock base
            if (lockBase) {
                if (bUseWorldLock_HAVOK)
                    ((void (*)(volatile unsigned long* lock))BSReadWriteLock_LockForWrite)((volatile unsigned long*)&lockBase->worldLock);  // BSReadWriteLock::LockForWrite
            }
        }
        if ((char)target->collidable.broadPhaseHandle.type == 1)
            hkpWorld_updateCollisionFilterOnEntity(world, target, 0, 1);
        else
            hkpWorld_updateCollisionFilterOnPhantom(world, (long long*)target, 1);
        if (lockWorld) {
            bhkWorld* unlockBase = lockWorld->userData;  // src: GUESS (medium) same lock base as above
            if (unlockBase) {
                if (bUseWorldLock_HAVOK)
                    ((void (*)(char* lock))BSReadWriteLock_UnlockForWrite)((char*)&unlockBase->worldLock);  // BSReadWriteLock::UnlockForWrite
            }
        }
    }
}

// sub_14104f0a0  name: bhkWorld::AddBatchedConstraints  // src: LE_MAP (?AddBatchedConstraints@bhkWorld@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 16.4, gap 4.4)
// sub_14104f0a0 -- flush the pending (<=200) object list at this+0x340: resolve each entry
// through the owner's vfunc +0x138 target, release it, clear the list. Alloc-tag 0x32 scoped.
void bhkWorld::AddBatchedConstraints() {
    SKD_FN(14104f0a0);
    Owner* self = (Owner*)this;
    TagScope_14104f0a0 tag(0x32);  // src: GUESS (medium) (scopes the alloc tag for the flush)
    unsigned& count = ((Struct_14104f0a0_self*)self)->pendingConstraintCount;  // src: GUESS (medium) (pending entry count)
    if (count && ((Struct_14104f0a0_self*)self)->pendingAddEntityCount == 0) {
        if (count >= 200) count = 200;
        hkpWorld* target = (hkpWorld*)(((bhkSerializable*)self)->GetWorld1());  // src: GUESS (medium) (release target from vfunc +0x138)
        if (target) {
            LockGuard lock(((Ctx * (*)(Owner*))(*(const bhkSerializable_vtbl**)self)->GetWorld2)(self));  // src: GUESS (medium) (write lock held for the flush)
            for (unsigned i = 0; i < count; i++) {  // src: GUESS (high) (loop index over pending entries)
                Item* it = self->items[i];  // src: GUESS (medium) (current pending entry)
                if (it && !it->f10 && (!it->d28 || it->d28->v130)) {
                    it = self->items[i];
                    if (!it->d30 || it->d30->v130) {
                        hkpWorld_addConstraint(target, it);
                        it = self->items[i];
                    }
                }
                if (it) hkReferencedObject_RemoveReference(it);
            }
            memset(self->items, 0, 8ull * count);
            count = 0;
        }
    }
}
