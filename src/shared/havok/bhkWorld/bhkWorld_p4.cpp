// bhkWorld: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkWorld.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with bhkWorld.cpp.
#include "types/hkpAction.h"
#include "types/bhkWorldObject.h"
#include "slot_call.h"
#include "types/bhkRigidBody.h"
#include "types/hkContainerHeapAllocator__Allocator.h"
#include "types/bhkWorld.h"
#include "types/hkpEntity.h"
#include "types/hkpWorld.h"
#include "types/hkReferencedObject.h"
#include "types/hkpConstraintInstance.h"
#include "types/BGSAcousticSpaceListener.h"
#include "types/FOCollisionListener.h"
#include "types/ahkpWorld.h"
#include "types/hkpWorldObject.h"
#include "collision_owner_write_lock.h"
#include <intrin.h>
#include <string.h>
#include "global_names.h"  // global names
#include "types/hkpWorldRayCastOutput.h"
#include "types/hkpClosestRayHitCollector.h"
#include "types/bhkSerializable.h"
#include "types/hkpRayHitCollector.h"
#include "types/Struct_14107f400.h"
#include "types/Struct_14104be80.h"
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include "types/NiExtraData.h"
#include "skd_ints.h"
#include "types/NiAVObject.h"
#include "types/NiNode.h"

namespace {
// Struct_14104ee70_14104ee70: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14104ee70_14104ee70 {
    unsigned char _pad_0[0x10];
    char* world;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_14104a570_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14104a570_this {
    unsigned char _pad_0[0x980];
    void* pendingRemovals;  // 980  src: GUESS (medium)
};
static_assert(sizeof(Struct_14104a570_this) == 0x988, "Struct_14104a570_this layout");
}

namespace {
// Struct_14104a1f0_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14104a1f0_arr {
    void* items;                        // 00  src: GUESS (medium)
    int count;                          // 08  src: GUESS (medium)
    unsigned int capacityAndFlags;                 // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14104a1f0_arr) == 0x10, "Struct_14104a1f0_arr layout");
}

namespace {
// Struct_14104ee70_ent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14104ee70_ent {
    unsigned char _pad_0[0x10];
    void* world;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14104ee70_ent) == 0x18, "Struct_14104ee70_ent layout");
}

namespace {
// Struct_14104a570_collisionObject: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14104a570_collisionObject {
    unsigned char _pad_0[0x20];
    unsigned short flags;  // 20  src: GUESS (low)
    unsigned char _pad_22[0x6];
};
static_assert(sizeof(Struct_14104a570_collisionObject) == 0x28, "Struct_14104a570_collisionObject layout");
}

namespace {
// Struct_14104ee70_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14104ee70_slot {
    void* ent;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14104ee70_slot) == 0x8, "Struct_14104ee70_slot layout");
}

namespace {
// Struct_14104a3c0_world2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14104a3c0_world2 {
    unsigned char _pad_0[0x430];
    long long unk430;  // 430
};
static_assert(sizeof(Struct_14104a3c0_world2) == 0x438, "Struct_14104a3c0_world2 layout");
}

extern "C" void bhkWorld_SethkOrigin(void*, float*);  // 1410493b0
extern "C" void bhkWorld_ProcessDeferredQueue(bhkWorld*);  // 14104ea60
extern "C" void bhkWorld_AddBatchedConstraints(void*);  // 14104f0a0
extern "C" void hkpWorld_addConstraint(hkpWorld*, void*);  // 140b55940
namespace {
typedef void* (*VFn)(void*);
template <int Off>
__forceinline void* vcall(void* o /* src: GUESS (high) object whose vtable is indexed */) { return (*(VFn*)(*(char**)o + Off))(o); }
struct CellLockGuard {
    char* cell;  // src: GUESS (medium) parent cell pointer from vfn 0x140
    int mode;  // src: GUESS (low) flag passed by caller
    __forceinline CellLockGuard(void* owner /* src: GUESS (high) */, int m /* src: GUESS (medium) */) {
        mode = m;
        cell = (char*)CallSlot<void*>(&bhkWorldObject_vtbl::GetWorld2, owner);  // class: GUESS (confidence: medium) (read, not recorded)
        if (cell && ((ahkpWorld*)cell)->userData && bUseWorldLock_HAVOK) BSReadWriteLock_LockForWrite((char*)&((bhkWorld*)(((ahkpWorld*)cell)->userData))->worldLock._writerThread);
    }
    __forceinline ~CellLockGuard() {
        if (cell && ((ahkpWorld*)cell)->userData && bUseWorldLock_HAVOK) BSReadWriteLock_UnlockForWrite((char*)&((bhkWorld*)(((ahkpWorld*)cell)->userData))->worldLock._writerThread);
    }
};
}
extern "C" void hkArray_pushBack_58e40(ahkpWorld* self, long long value);  // 140b58e40
extern "C" int hkArrayUtil_reserveMore(void*** alloc, void* d, int elemSize);  // 140aa3780
extern "C" char fn_1420bce08[];
namespace {
struct WorldLock {
    char* w;  // src: GUESS (low)
    int one;  // src: GUESS (low)
    __forceinline WorldLock(bhkWorld* self) : one(1) {
        w = (char*)self->GetWorld2();
        if (w != 0 && ((ahkpWorld*)w)->userData != nullptr && bUseWorldLock_HAVOK != 0) BSReadWriteLock_LockForWrite((char*)&((bhkWorld*)(((ahkpWorld*)w)->userData))->worldLock._writerThread);
    }
    __forceinline ~WorldLock() {
        if (w != 0 && ((ahkpWorld*)w)->userData != nullptr && bUseWorldLock_HAVOK != 0) BSReadWriteLock_UnlockForWrite((char*)&((bhkWorld*)(((ahkpWorld*)w)->userData))->worldLock._writerThread);
    }
};
}
extern "C" void hkpWorld_addContactListener(hkpWorld*, FOCollisionListener*);  // 140b59440
namespace {
struct WorldLock_14104a300 {
    char* w;
    int one;
    __forceinline WorldLock_14104a300(bhkWorld* self) : one(1) {
        w = ((char* (*)(void*))(*(const bhkRigidBody_vtbl**)self)->GetWorld2)(self);  // class: GUESS (confidence: low) (read, not recorded)
        if (w != 0 && ((ahkpWorld*)w)->userData != nullptr && bUseWorldLock_HAVOK != 0) BSReadWriteLock_LockForWrite((char*)&((bhkWorld*)(((ahkpWorld*)w)->userData))->worldLock._writerThread);
    }
    __forceinline ~WorldLock_14104a300() {
        if (w != 0 && ((ahkpWorld*)w)->userData != nullptr && bUseWorldLock_HAVOK != 0) BSReadWriteLock_UnlockForWrite((char*)&((bhkWorld*)(((ahkpWorld*)w)->userData))->worldLock._writerThread);
    }
};
}
struct ArrData;
extern "C" void hkpWorld_addPhantomListener(hkpWorld* s, long long v);  // 140b58f00
extern "C" char DAT_1420bce08[];
extern "C" void sub_1401b3060(void* p);
extern "C" void hkpWorld_removeConstraint(void*, void*, void*);  // 140b55a60
extern "C" {
extern char DAT_1420d18d0;
extern char DAT_1420bce08[];  // hkContainerHeapAllocator::s_alloc
void BSReadWriteLock_LockForWrite(void*);
void BSReadWriteLock_UnlockForWrite(void*);
void hkpWorld_addAction(void*, void*);
void hkReferencedObject_RemoveReference(void*);
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned v) {  // src: GUESS (medium) alloc tag value
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};
struct WorldLock_14104ee70 {
    char* cell;
    int mode;
    __forceinline WorldLock_14104ee70(char* c) {  // src: GUESS (medium) owning cell pointer
        mode = 1;
        cell = c;
        if (c && ((ahkpWorld*)c)->userData && bUseWorldLock_HAVOK) BSReadWriteLock_LockForWrite((char*)&((bhkWorld*)(((ahkpWorld*)c)->userData))->worldLock._writerThread);
    }
    __forceinline ~WorldLock_14104ee70() {
        if (cell && ((ahkpWorld*)cell)->userData && bUseWorldLock_HAVOK) BSReadWriteLock_UnlockForWrite((char*)&((bhkWorld*)(((ahkpWorld*)cell)->userData))->worldLock._writerThread);
    }
};
struct HkPtrArray {
    char** data;
    int size;
    int capFlags;
};
}
extern "C" void* hkpWorld_castRay(void* world, void* input, void* collector);  // 140b599e0
extern "C" void* hkpWorldRayCaster_castRay(char* self, void* broadphase, __m128i* input, char* filter, void* cache, void* collector);  // 140c04b10
extern "C" void BSReadWriteLock_LockForRead(unsigned* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
extern "C" void sub_14107f400(void* p);
extern "C" void bhkPickData_SortHitsByDistance(Struct_14104be80* p);  // 1410a0670
extern "C" __m128 DAT_1417f3db0;
extern "C" __m128 DAT_1417f4250;
extern "C" __m128 DAT_1419ba670;
extern "C" char vtbl_1419f4f28[];
extern "C" char str_141a7d460[];
extern "C" char DAT_141a7cd38[];
extern "C" float DAT_1420d1758;
extern "C" float DAT_1420d175c;
extern "C" unsigned int DAT_14325a8e0;
extern "C" float DAT_143336520;
extern "C" unsigned char DAT_143336528;
extern "C" unsigned char DAT_14333652a;
namespace {

struct TlsProfSlot {
    const void* label;
    unsigned int tsc_lo;
    unsigned int pad;
};

struct TlsProfData {
    void* unk0;
    TlsProfSlot* cur;
    void* unk10;
    TlsProfSlot* end;
};

struct WorldLockGuard {
    char* obj;
    unsigned int pad;

    __forceinline WorldLockGuard(void* owner) : obj(nullptr), pad(0) {
        char* p = (char*)((bhkSerializable*)owner)->GetWorld2();
        obj = p;
        if (p) {
            char* lockObj = (char*)((ahkpWorld*)p)->userData;
            if (lockObj && bUseWorldLock_HAVOK) {
                BSReadWriteLock_LockForRead((unsigned*)&((bhkWorld*)lockObj)->worldLock._writerThread);
            }
        }
    }

    __forceinline ~WorldLockGuard() {
        if (obj) {
            char* lockObj = (char*)((ahkpWorld*)obj)->userData;
            if (lockObj && bUseWorldLock_HAVOK) {
                BSReadWriteLock_UnlockForRead((char*)&((bhkWorld*)lockObj)->worldLock._writerThread);
            }
        }
    }
};

struct RayCaster {
    void* vftable;
    char pad[0x48];
    int field_50;
    void* field_58;

    __forceinline RayCaster() {
        vftable = vtbl_1419f4f28;
        field_50 = 0;
        field_58 = nullptr;
    }
};

// The marks that Havok's profiler puts around a stretch of code
struct ProfiledScope {
    static __forceinline void Mark(const void* label) {
        TlsProfData* const marks = (TlsProfData*)TlsGetValue(hkMonitorStream_m_instance);
        TlsProfSlot* const mark = marks->cur;
        if (mark >= marks->end)
            return;
        mark->label = label;
        mark->tsc_lo = (unsigned int)__rdtsc();
        marks->cur = mark + 1;
    }
    __forceinline ProfiledScope() { Mark(str_TtPickObject); }
    __forceinline ~ProfiledScope() { Mark(str_Et_2); }
};

struct Hit : hkpWorldRayCastOutput {
    __forceinline void Reset() {
        rootCollidable = nullptr;
        hitFraction = 1.0f;
        *(unsigned long long*)&extraInfo = ~0ull;
        shapeKeyIndex = 0;
        shapeKeys[0] = 0xffffffff;
    }
    __forceinline void CopyFrom(const Hit& other) {  // everything but the padding
        *(hkpShapeRayCastCollectorOutput*)this = other;
        for (int i = 0; i < 8; ++i)
            shapeKeys[i] = other.shapeKeys[i];
        shapeKeyIndex = other.shapeKeyIndex;
        rootCollidable = other.rootCollidable;
    }
};

struct PickData {  // bhkPickData; src: LE_MAP (the names of its functions)
    __m128 from;  // Havok's hkpWorldRayCastInput begins here
    __m128 to;
    unsigned char _pad_20[0x10];
    Hit hit;
    __m128 ray;  // instead of `to`
    void* filter;
    hkpClosestRayHitCollector* closestHit;
    Struct_14104be80* allHits;
    Struct_14107f400* tempAllHits;
    bool hasFailed;
    unsigned char _pad_C1[0xF];
};
static_assert(offsetof(PickData, ray) == 0x90 && offsetof(PickData, tempAllHits) == 0xB8, "retail layout");

__forceinline bool IsZero(const __m128& v) {
    const __m128 distance = _mm_and_ps(_mm_sub_ps(v, kVec4_Zero_copy2), kMask_AllA_copy2);
    return (_mm_movemask_ps(_mm_cmple_ps(distance, kVec4_0p001)) & 7) == 7;
}

__forceinline bool IsOutOfTime() {
    if (g_SetGlobal_4df40_flag)
        return false;
    return g_bhkWorld_float_2 > (g_VATS_Update_flag ? g_TES_ctor_float_3 : g_TES_ctor_float_2);  // 30 ms or 1 ms; src: GUESS (medium)
}

__forceinline void CastRay(hkpWorld* world, PickData* pick, void* collector) {
    if (pick->filter) {
        RayCaster caster;
        hkpWorldRayCaster_castRay((char*)&caster, world->broadPhase, (__m128i*)pick, *(char**)&world->collisionFilter, pick->filter, collector);
    } else {
        hkpWorld_castRay(world, pick, collector);
    }
}

__forceinline const Hit* Nearest(Struct_14104be80* all) {
    if (!all->unk18)
        return nullptr;
    bhkPickData_SortHitsByDistance(all);
    return (const Hit*)all->unk10;
}
__forceinline const Hit* Nearest(Struct_14107f400* all) {
    if (!all->unk18)
        return nullptr;
    sub_14107f400(all);
    return (const Hit*)all->unk10;
}

}
struct BSXFlags;
struct NiNode;
namespace {
// Struct_14104ccb0_form: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14104ccb0_form {
    unsigned char _pad_0[0x18];
    unsigned char flags[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14104ccb0_form) == 0x20, "Struct_14104ccb0_form layout");
}
typedef void* VisitFn;
extern "C" BSXFlags* NiObjectNET_GetTypedExtraData(NiNode* p);  // 140fd2f90
extern "C" void bhkWorld_DoObjectRec(long long* node, long long ctx, VisitFn cb);  // 14104d720
extern "C" void* DAT_1420d16c8;
namespace {
// Struct_14104d260_rec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14104d260_rec {
    unsigned char _pad_0[0x18];
    unsigned char flags[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14104d260_rec) == 0x20, "Struct_14104d260_rec layout");
}
extern "C" void* DAT_1420d1730;
namespace {
struct VisRec {
    long long v8;  // src: GUESS (low)
    char b;  // src: GUESS (low)
    int i;  // src: GUESS (low)
    float f;  // src: GUESS (low)
};
}

// sub_141049300  name: bhkWorld::SetOrigin  // src: LE_MAP (?SetOrigin@bhkWorld@@QAEXABVNiPoint3@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_141049300 -- scale a vec3 by the Havok world-scale factor (0.0142875), w = 0, and forward to 1410493b0(a, &v4).
void bhkWorld::SetOrigin(float* vec /* src: GUESS (high) */) {
    SKD_FN(141049300);
    float scaled[4];  // src: GUESS (medium) -- scaled vec3 plus w = 0
    scaled[0] = vec[0] * 0.0142875f;
    scaled[2] = vec[2] * 0.0142875f;
    scaled[1] = vec[1] * 0.0142875f;
    scaled[3] = 0.0f;
    bhkWorld_SethkOrigin(this, scaled);
}

// sub_141049ef0  name: bhkWorld::Add  // src: LE_MAP (?Add@bhkWorld@@QAEXPAVhkpConstraintInstance@@@Z, matched within its source file (tools: small pool), confidence: medium: score 15.2, gap 4.4)
// sub_141049ef0 -- queue/dispatch an object: if vfn 0x138 yields a target, take the parent cell's write lock
// (cell = vfn 0x140; lock at *(cell+0x430)+0xc598, only when DAT_1420d18d0 is set) for the scope; while the
// batching flag (+0xc6e0) is on, append obj to the 200-slot buffer at +0x340 (count +0xc6ec), flushing the
// four stages first when full; otherwise hand an unparented, ready obj straight to sub_140b55940.
// EH unwind map: guard dtor sub_1401b3060.
void bhkWorld::Add(hkpConstraintInstance* obj /* src: GUESS (medium) */) {
    SKD_FN(141049ef0);
    hkpWorld* world = this->GetWorld1();  // src: GUESS (medium) vfn 0x138 target
    if (!world) return;
    CellLockGuard g((char*)this, 1);  // src: GUESS (low) scope guard holding the cell write lock
    if (this->addBatchDepth > 0) {
        if (this->pendingConstraintCount >= 200) {
            bhkWorld_ProcessDeferredQueue(this);
            this->FlushPendingRemovals();
            this->AddBatchedActions();
            bhkWorld_AddBatchedConstraints(this);
        }
        obj->AddReference();
        ((hkpConstraintInstance**)&this->pendingConstraintsAndRemovals)[this->pendingConstraintCount] = obj;
        ++this->pendingConstraintCount;
    } else if (obj && !obj->owner) {
        hkpEntity* entityA = obj->entities[0];  // src: GUESS (low) first constraint entity
        if (entityA && !entityA->simulationIsland) return;
        hkpEntity* entityB = obj->entities[1];  // src: GUESS (low) second constraint entity
        if (entityB && !entityB->simulationIsland) return;
        hkpWorld_addConstraint(world, obj);
    }
}

// sub_14104a1f0  name: bhkWorld::AddEntity  // src: GUESS (confidence: medium) (locks the Havok world, forwards item to sub_140b58e40, then appends item to a tracked BSTArray at +0)
// sub_14104a1f0 -- as 14104a300 with 140b58e40, then append `item` to the BSTArray<void*> at this+0xc560 (grow via 140aa3780 when full).
void bhkWorld::AddEntity(BGSAcousticSpaceListener* item /* src: GUESS (medium) */) {
    SKD_FN(14104a1f0);
    hkpWorld* world = this->GetWorld1();  // src: GUESS (low)
    if (world != 0) {
        WorldLock g(this);  // src: GUESS (low) -- scope guard holding the world lock
        hkArray_pushBack_58e40((ahkpWorld*)world, (long long)item);  // src: GUESS (low)
    }
    Struct_14104a1f0_arr* arr = (Struct_14104a1f0_arr*)&this->ownedListeners;  // src: GUESS (medium) -- BSTArray<void*> at C560 (size at +8, capacity at +0xc)
    int n = arr->count;  // src: GUESS (medium) -- current element count
    if ((unsigned)n == (arr->capacityAndFlags & 0x3fffffff)) {
        hkArrayUtil_reserveMore((void***)fn_1420bce08, arr, 8);
        n = arr->count;
    }
    ((void**)arr->items)[n] = item;
    (arr->count)++;
}

// sub_14104a300  name: bhkWorld::AddTrapListener  // src: FO4_PDB (?AddTrapListener@bhkWorld@@QEAAXPEAVbhkTrapListener@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 15.4, 2.6 above the next one)
// sub_14104a300 -- run 140b59440(world, arg) on vfn 0x138's result while holding the world's (+0x430 -> +0xc598) lock when locking is enabled (DAT_1420d18d0).
void bhkWorld::AddTrapListener(FOCollisionListener* arg /* src: GUESS (low) */) {
    SKD_FN(14104a300);
    hkpWorld* world = this->GetWorld1();  // src: GUESS (medium) vfn 0x138 = GetWorld1
    if (world != 0) {
        WorldLock_14104a300 g(this);  // holds the world lock while the callee runs
        hkpWorld_addContactListener(world, arg);
    }
}

// sub_14104a3c0  name: bhkWorld::AddEntity  // src: GUESS (confidence: medium) (locks world at +0xC598, adds object to simulation, appends pointer to array, stores last-added at +0)
// sub_14104a3c0: vtable-dispatched begin/end pair around a pointer-array push and a tail store to a1+0xC5C0.
hkpWorld* bhkWorld::AddEntity_14104a3c0(long long entity /* src: GUESS (medium) */) {
    SKD_FN(14104a3c0);
    hkpWorld* world = this->GetWorld1();  // src: GUESS (medium)
    ahkpWorld* world2 = 0;  // src: GUESS (medium)
    if (world) {
        world2 = this->GetWorld2();
        if (world2) {
            long long lockOwner = (long long)world2->userData;  // src: GUESS (low)
            if (lockOwner) {
                if (bUseWorldLock_HAVOK)
                    ((void (*)(volatile unsigned long* lock))BSReadWriteLock_LockForWrite)((volatile unsigned long*)&((bhkWorld*)lockOwner)->worldLock._writerThread);
            }
        }
        hkArray_pushBack_58e40((ahkpWorld*)world, entity);
        if (world2) {
            long long lockOwner2 = (long long)world2->userData;  // src: GUESS (low)
            if (lockOwner2) {
                if (bUseWorldLock_HAVOK)
                    BSReadWriteLock_UnlockForWrite((char*)&((bhkWorld*)lockOwner2)->worldLock._writerThread);
            }
        }
    }
    int arrayCount = this->ownedListenerCount;  // src: GUESS (medium)
    if (arrayCount == (int)((*(unsigned*)&this->ownedListenerCapacityAndFlags) & 0x3FFFFFFF)) {
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, &this->ownedListeners, 8);
        arrayCount = this->ownedListenerCount;
    }
    ((long long*)this->ownedListeners)[arrayCount] = entity;
    ++this->ownedListenerCount;
    hkpWorld* worldAfter = this->GetWorld1();  // src: GUESS (medium)
    hkpWorld* result = worldAfter;  // src: GUESS (confidence: low) (read off the code: result -> hkpWorld)
    if (worldAfter) {
        ahkpWorld* world2Again = this->GetWorld2();  // src: GUESS (medium)
        if (world2Again) {
            bhkWorld* lockOwner3 = world2Again->userData;  // src: GUESS (low)
            if (lockOwner3) {
                if (bUseWorldLock_HAVOK)
                    ((void (*)(volatile unsigned long* lock))BSReadWriteLock_LockForWrite)((volatile unsigned long*)&lockOwner3->worldLock);
            }
        }
        long long entityBase = entity + 0x18;  // src: GUESS (low)
        if (!entity)
            entityBase = 0;
        hkpWorld_addPhantomListener(worldAfter, entityBase);
        if (world2Again) {
            bhkWorld* lockOwner4 = world2Again->userData;  // src: GUESS (low)
            if (lockOwner4) {
                if (bUseWorldLock_HAVOK)
                    BSReadWriteLock_UnlockForWrite(&lockOwner4->worldLock);
            }
        }
    }
    this->trapEntityListener = entity;
    return result;
}

// sub_14104a570  name: bhkWorld::Remove  // src: LE_MAP (?Remove@bhkWorld@@QAE_NPAVhkpEntity@@@Z, matched within its source file (tools: small pool), confidence: medium: score 15.9, gap 5.1)
// Takes an entity out of the world. While the world must not be changed, the entity is only marked and put in the list of
// entities to remove later. Returns whether it has been removed or will be; an entity without a collision object, or one
// that already waits for a change, counts as done.
char bhkWorld::Remove(hkpWorldObject* worldObject /* src: GUESS (medium) */) {
    SKD_FN(14104a570);
    const uint16_t kRemovePending = 0x20;  // src: GUESS (confidence: medium) (set when the entity joins the removal list)
    const uint16_t kAnyChangePending = 0x30;  // src: GUESS (confidence: low) (either bit keeps the entity out of the list)
    const uint32_t kMaxPendingRemovals = 3000;  // src: GUESS (confidence: medium) (the list is emptied when it is this long)

    hkpWorld* havokWorld = this->GetWorld1();
    if (!havokWorld || !worldObject)
        return false;

    WorldLock lock(this);
    if (worldObject->world != havokWorld)
        return false;

    Struct_14104a570_collisionObject* collisionObject = (Struct_14104a570_collisionObject*)worldObject->userData;  // src: GUESS (confidence: medium) (flags at +0x20)
    if (!collisionObject)
        return true;
    uint16_t& flags = collisionObject->flags;
    if (flags & kAnyChangePending)
        return true;

    const bool mustWait = this->removeBatchDepth != 0;
    if (!mustWait) {
        unsigned char result;
        return *havokWorld->RemoveEntity(&result, (char*)worldObject) != 0;
    }

    flags |= kRemovePending;
    if (this->pendingRemoveEntityCount >= kMaxPendingRemovals)
        this->ReleasePendingObjects(true);
    worldObject->AddReference();
    hkpWorldObject** pendingRemovals = (hkpWorldObject**)&((Struct_14104a570_this*)this)->pendingRemovals;
    pendingRemovals[this->pendingRemoveEntityCount] = worldObject;
    ++this->pendingRemoveEntityCount;
    return true;
}

// sub_14104aa10  name: bhkWorld::Remove  // src: LE_MAP (?Remove@bhkWorld@@QAE_NPAVhkpConstraintInstance@@@Z, matched within its source file (tools: small pool), confidence: medium: score 17.1, gap 7.3)
// sub_14104aa10 -- queue `item` on the scene object: needs a valid target (virtual +0x138) and an item; under the owner
// lock either appends the item to the pending ring (count +0xc6ec, flushing via sub_14104e070 when >=200 entries, when
// the queue mode +0xc6e4 is set) or hands it straight to sub_140b55a60. Returns whether it was accepted.
bool bhkWorld::Remove(hkpConstraintInstance* item /* src: GUESS (medium) */) {
    SKD_FN(14104aa10);
    hkpWorld* target = this->GetWorld1();  // src: GUESS (medium)
    if (target == 0 || item == 0) return false;
    OwnerLock ownerLock((void**)this);  // src: GUESS (low)
    if (this->removeBatchDepth != 0) {
        // queue mode set: buffer the item in the pending ring, flushing first when full
        if (this->pendingConstraintCount >= 200) this->ReleasePendingObjects(true);
        item->AddReference();
        ((long long*)this)[this->pendingConstraintCount + 0x68] = (long long)item;
        this->pendingConstraintCount = (int)this->pendingConstraintCount + 1;
    } else {
        // out-parameter scratch buffer for the direct hand-off
        char tmp[8];  // src: GUESS (low)
        hkpWorld_removeConstraint(target, tmp, item);
    }
    return true;
}

// sub_14104ee70  name: bhkWorld::AddBatchedActions  // src: LE_MAP (?AddBatchedActions@bhkWorld@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 16.6, gap 3.1)
// sub_14104ee70 -- flush the pending-removal list of physics entities (up to 100 slots at +0x20,
//   count at +0xc6e8) under alloc tag 0x31: with the owning world (vfunc +0x138) and, when the
//   cell's havok world (+0x430) is shared and locking is enabled (DAT_1420d18d0), the world write
//   lock (+0xc598) held, every entity not yet attached (+0x10 null) whose constraint/partner list
//   (vfunc +0x20 into an hkArray) is entirely in this world is removed from the world
//   (sub_140b55c00); each slot's reference is then dropped (sub_140aa2770). The slots are zeroed
//   and the count reset.
void bhkWorld::AddBatchedActions() {
    SKD_FN(14104ee70);
    TagScope tag(0x31);  // src: GUESS (medium) alloc tag scope
    unsigned& count = this->pendingActionCount;  // src: GUESS (medium) pending-removal count
    if (!count) return;
    if (count >= 100) count = 100;
    hkpWorld* world = this->GetWorld1();  // src: GUESS (medium) owning havok world
    if (!world) return;
    WorldLock_14104ee70 lk((char*)this->GetWorld2());  // src: GUESS (medium) lock guard
    unsigned i;  // src: GUESS (high) loop index
    for (i = 0; i < count; ++i) {
        Struct_14104ee70_slot* slot = (Struct_14104ee70_slot*)((char**)&this->pendingActions[0] + i);  // src: GUESS (medium) entry slot
        Struct_14104ee70_ent* ent = (Struct_14104ee70_ent*)slot->ent;  // src: GUESS (medium) physics entity
        if (ent && !ent->world) {
            HkPtrArray list;  // src: GUESS (high) hkArray of partners
            list.data = 0;
            list.size = 0;
            list.capFlags = 0x80000000;
            ((hkpAction*)ent)->getEntities((void*)&list);  // class: GUESS (confidence: medium) (read, not recorded)
            bool all = true;  // src: GUESS (medium) all partners in world
            char** p = list.data;  // src: GUESS (low) partner cursor
            for (int j = 0; j < list.size; ++j, ++p) {  // src: GUESS (high) loop index
                if (!all) break;
                all = ((Struct_14104ee70_14104ee70*)(*p))->world == (char*)world;
            }
            if (all) hkpWorld_addAction(world, slot->ent);
            list.size = 0;
            if (list.capFlags >= 0)
                ((void (*)(void*, void*, int))(*(hkContainerHeapAllocator__Allocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(
                    hkContainerHeapAllocator_s_alloc, list.data, (list.capFlags & 0x3fffffff) * 8);
            list.data = 0;
            list.capFlags = 0x80000000;
            ent = (Struct_14104ee70_ent*)slot->ent;
        }
        if (ent) hkReferencedObject_RemoveReference(ent);
    }
    memset(this->pendingActions, 0, (unsigned long long)count * 8);
    count = 0;
}

// sub_14104be80  name: bhkWorld::PickObject  // src: COMMONLIB (vtable slot 0x33: virtual bool PickObject(bhkPickData& a_pickData))
// What does a ray hit first? Asks Havok, with one of three collectors if the caller has given one: for the closest hit, or for all of them. Nothing is hit
// any more once picking has taken too long in this frame.
// locals: src: GUESS (confidence: high) (named from their use)
unsigned int bhkWorld::PickObject_14104be80(void* pick__p) {
    SKD_FN(14104be80);
    PickData* pick /* src: GUESS (high) */ = (PickData*)pick__p;
    if (IsOutOfTime()) {
        pick->hasFailed = true;
        pick->hit.Reset();
        return false;
    }
    const ProfiledScope profiled;
    hkpWorld* const havokWorld = this->GetWorld1();
    if (!havokWorld) return false;

    const WorldLockGuard lock(this);
    if (!IsZero(pick->ray)) pick->to = _mm_add_ps(pick->from, pick->ray);
    pick->hit.Reset();

    if (!pick->allHits && !pick->tempAllHits) {
        hkpClosestRayHitCollector* const closest = pick->closestHit;
        if (!closest) {
            havokWorld->CastRay(pick, &pick->hit);
            return pick->hit.rootCollidable != nullptr;
        }
        Hit& hit = *(Hit*)&closest->rayHit;
        hit.Reset();
        closest->earlyOutHitFraction = 1.0f;
        CastRay(havokWorld, pick, closest);
        if (!hit.rootCollidable) return false;
        pick->hit.CopyFrom(hit);
        return true;
    }

    CastRay(havokWorld, pick, pick->allHits ? (void*)pick->allHits : pick->tempAllHits);
    const Hit* const nearest = pick->allHits ? Nearest(pick->allHits) : Nearest(pick->tempAllHits);
    if (!nearest) return false;
    pick->hit.CopyFrom(*nearest);
    return true;
}

// sub_14104ccb0  name: bhkWorld::Enable  // src: LE_MAP (?Enable@bhkWorld@@SA_NPAVNiAVObject@@_N11@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14104ccb0: validate object (unless a4), build tag record {0, a3, 3, a2}, dispatch to visitor if set; returns 1 on dispatch path.
// static
char bhkWorld::Enable(NiAVObject* obj /* src: GUESS (low) */, unsigned char tagValue /* src: GUESS (low) */, char tagByte /* src: GUESS (low) */, char skipCheck /* src: GUESS (medium) */) {
    SKD_FN(14104ccb0);
    struct Tag {
        s64 p;
        char b;
        int n;
        int v;
    };
    if (!obj)
        return 0;
    if (!skipCheck) {
        // form must exist and have flag bit 0x2 set at +0x18
        NiExtraData* form = (NiExtraData*)NiObjectNET_GetTypedExtraData((NiNode*)obj);  // src: GUESS (medium)
        if (!form || (*((char*)((Struct_14104ccb0_form*)form)->flags) & 2) == 0)
            return 0;
    }
    // tag record handed to the visitor by address
    Tag tag;  // src: GUESS (medium)
    tag.p = 0;
    tag.b = tagByte;
    tag.n = 3;
    tag.v = tagValue;
    if (g_bhkWorld_Enable_ptr)
        bhkWorld_DoObjectRec((long long*)obj, (long long)&tag, g_bhkWorld_Enable_ptr);
    return 1;
}

// sub_14104d260  name: bhkWorld::SetFriction  // src: LE_MAP (?SetFriction@bhkWorld@@SA_NPAVNiAVObject@@M_N1@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.3, 2.6 above the next one)
// Validates an object (optionally via sub_140fd2f90 flag check), builds a 0x10-byte visitor record and dispatches to sub_14104d720 if a callback is registered.
// static
char bhkWorld::SetFriction(NiNode* obj /* src: GUESS (medium) */, float value /* src: GUESS (low) */, char flag /* src: GUESS (low) */, char skipCheck /* src: GUESS (medium) */) {
    SKD_FN(14104d260);
    if (!obj)
        return 0;
    if (!skipCheck) {
        NiExtraData* rec = (NiExtraData*)((BSXFlags * (*)(NiNode * obj /* src: GUESS (low) */)) NiObjectNET_GetTypedExtraData)(obj);  // src: GUESS (low)
        if (!rec || (*((char*)((Struct_14104d260_rec*)rec)->flags) & 2) == 0)
            return 0;
    }
    VisRec s;
    s.f = value;
    s.v8 = 0;
    s.b = flag;
    s.i = 0x10;
    VisitFn cb = g_bhkWorld_SetFriction_ptr;
    if (cb)
        ((void (*)(long long* node /* src: GUESS (low) */, long long rec /* src: GUESS (low) */, VisitFn cb))bhkWorld_DoObjectRec)((long long*)obj, (long long)&s, cb);
    return 1;
}
