// FOCollisionListener: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FOCollisionListener.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with FOCollisionListener.cpp.
#include "types/PlayerCharacter.h"
#include "types/Struct_1403fc3c0.h"
#include "types/TESObjectREFR.h"
#include "types/FOCollisionListener.h"
#include "types/TESForm.h"
#include <intrin.h>
#include <stdint.h>
#include "types/hkpRigidBody.h"
#include "types/NiRefObject.h"
#include "types/ActorCause.h"
#include <windows.h>
#include "skd_ints.h"
#include "types/bhkBackfaceContactListener.h"
#include "global_names.h"  // global names

namespace {
// Struct_1403fc0f0_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403fc0f0_ref {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403fc0f0_ref) == 0x10, "Struct_1403fc0f0_ref layout");
}

namespace {
// Struct_1403fc3c0_refA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403fc3c0_refA {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403fc3c0_refA) == 0xC, "Struct_1403fc3c0_refA layout");
}

namespace {
// Struct_1403fc2d0_record: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403fc2d0_record {
    unsigned char _pad_0[0x10];
    char* actorCause;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403fc2d0_record) == 0x18, "Struct_1403fc2d0_record layout");
}

namespace {
// Struct_1403fc0f0_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403fc0f0_v10 {
    unsigned char _pad_0[0x10];
    char* sceneObject;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403fc0f0_v10) == 0x18, "Struct_1403fc0f0_v10 layout");
}

namespace {
// Struct_1403fc0f0_handle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403fc0f0_handle {
    unsigned char _pad_0[0x10];
    void* rigidBody;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1403fc0f0_handle) == 0x18, "Struct_1403fc0f0_handle layout");
}
typedef char* P;
extern "C" P TESObjectREFR_FindReferenceFor3D(P node);  // 1402eece0
extern "C" unsigned long long bhkNiCollisionObject_Getbhk(hkpRigidBody* self);  // 1403fca90
extern "C" void ActorCause_DecRefCount(char* self);  // 140441f30
extern "C" void TaskQueueInterface_QueueUpdateDestructibleObject(char* self, TESObjectREFR* ref, float amount, char flag, void* a5);  // 140667f90
struct PlayerCharacter;
extern "C" bool TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" char* DAT_143242650;
extern "C" unsigned int DAT_143230774;
extern "C" PlayerCharacter* DAT_143230778;
namespace {
struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                char* sub = p + 0x20;
                ((NiRefObject*)sub)->DeleteThis();
            }
        }
    }
};

struct Entry {
    char* a;  // src: GUESS (medium) refcounted handle, released after the loop
    float f;  // src: GUESS (medium) weight; entries with f <= 0 are skipped
    unsigned int pad;
    char* b;  // src: GUESS (medium) secondary object, released by sub_140441f30
};
}
namespace {
// Zeroes the count on scope exit so every return path leaves it cleared.
struct CountReset {
    char* p;
    ~CountReset() { *(unsigned int*)(p + 0x20) = 0; }
};
}
namespace {
// Struct_1403fc3c0_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403fc3c0_e {
    void* refA;                        // 00  src: GUESS (low)
    float damage;                        // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* refB;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1403fc3c0_e) == 0x18, "Struct_1403fc3c0_e layout");
}
struct IAllocatorFunctor;
extern "C" float bhkRigidBody_GetInverseMass(char* self);  // 140b4f4b0
extern "C" float TESHavokUtilities_GetDamageForImpact(float c, float f);  // 140405310
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];
extern "C" float DAT_1417f6ba8;
namespace {
// Struct_1403fbb80_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403fbb80_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned char damageImpacts[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of FOCollisionListener)
    unsigned char arrayBase[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
}
extern "C" char* BSTArrayBase_ctor(void* obj /* src: GUESS (medium) */);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* obj /* src: GUESS (medium) */);  // 140ce0cb0
extern "C" char DAT_141866530[];
extern "C" char DAT_141866570[];
extern "C" void* DAT_1421a05b8;
extern "C" void GrenadeProjectile_ReportCollision_ebe00(void* a, void* b);  // 1407ebe00

// sub_1403fc0f0  name: FOCollisionListener::DealObjectDamage  // src: FO4_PDB (order: between 1403fbb80 and 1403fc7a0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 370, here 469)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1403fc0f0: processes and clears a 24-byte-entry array on self
void FOCollisionListener::DealObjectDamage() {
    SKD_FN(1403fc0f0);
    Entry* begin = this->damageImpacts.size ? (Entry*)this->damageImpacts.data : nullptr;
    for (Entry* it = begin;; ++it) {
        unsigned int count = this->damageImpacts.size;
        Entry* end = count ? ((Entry*)this->damageImpacts.data + count) : nullptr;
        if (end == it)
            break;

        Struct_1403fc0f0_handle* handle = (Struct_1403fc0f0_handle*)it->a;  // src: GUESS (low) entry handle
        if (handle && it->f > 0.0f) {
            hkpRigidBody* rigidBody = (hkpRigidBody*)(handle->rigidBody);
            Struct_1403fc0f0_v10* collisionObj;
            TESObjectREFR* hitRef = (TESObjectREFR*)((rigidBody && (collisionObj = (Struct_1403fc0f0_v10*)bhkNiCollisionObject_Getbhk(rigidBody)) != 0) ? collisionObj->sceneObject : nullptr);

            RefGuard guard;
            if (hitRef) {
                // resolve the 3D reference and hold a ref for the duration of the call
                TESObjectREFR* form = (TESObjectREFR*)TESObjectREFR_FindReferenceFor3D((char*)hitRef);  // src: GUESS (medium) form behind the 3D node
                if (form) {
                    _InterlockedIncrement((volatile long*)&form->_refCount);
                    guard.p = (char*)form;
                    form->SetActorCause(it->b);
                    if (TaskQueueInterface_ShouldUseTaskQueue()) {
                        TaskQueueInterface_QueueUpdateDestructibleObject(TaskQueueInterface_pInstance, form, it->f, 0, nullptr);
                    } else {
                        form->DamageObject(it->f, 0);
                    }
                    if ((form->formFlags >> 23) & 1) {
                        unsigned int* keyPtr = (unsigned int*)it->b;  // src: GUESS (low) key compared against a global
                        if (keyPtr && *keyPtr == hPlayer) {
                            g_pPlayer->AddPlayerAction(9, form);
                        }
                    }
                }
            }
        }
    }

    Entry* arr = (Entry*)this->damageImpacts.data;
    if (arr) {
        unsigned int count = this->damageImpacts.size;
        if (count) {
            u64 n = count;
            do {
                if (arr->b) {
                    ActorCause_DecRefCount(arr->b);
                }
                Struct_1403fc0f0_ref* ref = (Struct_1403fc0f0_ref*)arr->a;  // src: GUESS (medium) refcounted object released below
                if (ref) {
                    if (_InterlockedExchangeAdd((volatile long*)&ref->refCount, -1) == 1) {
                        ((NiRefObject*)ref)->DeleteThis();
                    }
                }
                ++arr;
                --n;
            } while (n);
        }
        this->damageImpacts.size = 0;
    }
}

// sub_1403fc2d0  name: FOCollisionListener::ClearDamageImpacts  // src: FO4_PDB (order: between 1403fbb80 and 1403fc7a0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 102, here 126)
// Releases the 0x18-byte record array at a1+0x10 (count at a1+0x20) and zeroes the count.
void FOCollisionListener::ClearDamageImpacts() {
    SKD_FN(1403fc2d0);
    Struct_1403fc2d0_record* record = (Struct_1403fc2d0_record*)this->damageImpacts.data;  // src: GUESS (medium) current 0x18-byte record
    if (record) {
        CountReset g = {(char*)this};
        unsigned int remaining = this->damageImpacts.size;  // src: GUESS (medium) records left to release
        if (remaining) {
            do {
                ActorCause* owner = (ActorCause*)record->actorCause;  // src: GUESS (low) object released per record
                if (owner)
                    owner->DecRefCount();
                NiRefObject* refCount = (NiRefObject*)*(volatile long**)record;  // src: GUESS (medium) intrusive refcount
                if (refCount) {
                    if (_InterlockedExchangeAdd((volatile long*)&refCount->_refCount, -1) == 1)
                        refCount->DeleteThis();
                }
                ++record;
                --remaining;
            } while (remaining);
        }
    }
}

// sub_1403fc3c0  name: FOCollisionListener::StoreObjectDamageHelper  // src: FO4_PDB (?StoreObjectDamageHelper@FOCollisionListener@@IEAAXMPEAVbhkNPCollisionObject@@0PEAVTESObjectREFR@@1@Z, matched within its source file (tools: small pool), confidence: medium: score 15.4, gap 9.7)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1403fc3c0: conditional refcounted insert of (ref, float, ref) triple into a BSTArray-like container at self+0x10.
void FOCollisionListener::StoreObjectDamageHelper(float f /* src: GUESS (low) */, Struct_1403fc3c0* srcRef /* src: GUESS (low) */, char* owner /* src: GUESS (low) */, unsigned* collidable /* src: GUESS (low) */, TESObjectREFR* otherRef /* src: GUESS (low) */) {
    SKD_FN(1403fc3c0);
    if (collidable) {
        unsigned flags = collidable[4];  // src: GUESS (medium) (32-bit flag word at +0x10)
        if (((flags >> 24) & 1) && !((flags >> 23) & 1) && !((TESObjectREFR*)collidable)->AsProjectile() && (!otherRef || !otherRef->AsProjectile())) {
            float c = 0.0f;
            if (owner)
                c = bhkRigidBody_GetInverseMass(owner + 0x150);
            if (c == 0.0f)
                c = kFloat_10000;
            float damage = TESHavokUtilities_GetDamageForImpact(c, f);  // src: GUESS (medium) (GetDamageForImpact result)
            if (!(damage > 0.0f))
                return;

            Struct_1403fc3c0_refA* refA = 0;  // src: GUESS (low) (first ref of the triple)
            ActorCause* refB = 0;  // src: GUESS (low) (second ref of the triple)
            // splitlocal_fix: retail stack record rsp+0x28..0x44 {allocatorFunctor +0x0, retainedRef +0x10, damageCopy +0x18} as ONE object (were separate locals)
            alignas(16) unsigned char slf_v19[0x8 + 0x20];
            using slf_v19_t0 = void* [2];
            slf_v19_t0& allocatorFunctor = *reinterpret_cast<slf_v19_t0*>(slf_v19 + 0x8 + 0x0);
            static_assert(sizeof(slf_v19_t0) <= 0x10, "splitlocal_fix: allocatorFunctor overruns its retail slot");
            using slf_v19_t1 = char*;
            slf_v19_t1& retainedRef = *reinterpret_cast<slf_v19_t1*>(slf_v19 + 0x8 + 0x10);
            static_assert(sizeof(slf_v19_t1) <= 0x8, "splitlocal_fix: retainedRef overruns its retail slot");
            using slf_v19_t2 = float;
            slf_v19_t2& damageCopy = *reinterpret_cast<slf_v19_t2*>(slf_v19 + 0x8 + 0x18);
            static_assert(sizeof(slf_v19_t2) <= 0x4, "splitlocal_fix: damageCopy overruns its retail slot");
            retainedRef = 0;
            ActorCause* refBSaved = 0;  // src: GUESS (low) (keeps the second ref alive across calls)
            if (srcRef) {
                char* t = (char*)srcRef->unk18;
                if (t) {
                    _InterlockedIncrement((volatile long*)(t + 8));
                    refA = (Struct_1403fc3c0_refA*)t;
                    retainedRef = t;
                    refB = refBSaved;
                }
            }
            damageCopy = damage;
            if (otherRef) {
                char* t = (char*)otherRef->GetActorCause();
                if (t) {
                    _InterlockedIncrement((volatile long*)(t + 0x14));
                    refB = (ActorCause*)t;
                    refBSaved = (ActorCause*)t;
                    refA = (Struct_1403fc3c0_refA*)retainedRef;
                }
            }
            char* arrayPtr = (char*)&this->damageImpacts;  // src: GUESS (medium) (address of damageImpacts)
            allocatorFunctor[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            allocatorFunctor[1] = arrayPtr;
            unsigned insertIdx = BSTArrayBase_AddUninitialized(&this->damageImpacts.size, (IAllocatorFunctor*)allocatorFunctor,  // src: GUESS (low)
                                                               this->damageImpacts.capacity, 0x18);
            if (insertIdx != 0xFFFFFFFFu) {
                char* d = *(char**)arrayPtr;
                Struct_1403fc3c0_e* e = (Struct_1403fc3c0_e*)(d + ((unsigned long long)insertIdx * 3) * 8);  // src: GUESS (low)
                e->refA = refA;
                if (refA) {
                    _InterlockedIncrement((volatile long*)&refA->refCount);
                    refB = refBSaved;
                    refA = (Struct_1403fc3c0_refA*)retainedRef;
                }
                e->refA = refA;
                e->damage = damage;
                e->refB = refB;
                if (refB) {
                    _InterlockedIncrement((volatile long*)&refB->refCount);
                    refB = refBSaved;
                    refA = (Struct_1403fc3c0_refA*)retainedRef;
                }
                e->refB = refB;
            }
            (void)damageCopy;
            if (refB)
                refB->DecRefCount();
            if (refA) {
                if (_InterlockedExchangeAdd((volatile long*)&refA->refCount, -1) == 1)
                    (*(void (**)(char*))(*(char**)retainedRef + 8))(retainedRef);
            }
        }
    }
}

// sub_1403fbb80  name: FOCollisionListener::FOCollisionListener  // src: EXE (stores the vtables bhkBackfaceContactListener -> FOCollisionListener into its object in this order (RTTI))
bhkBackfaceContactListener* FOCollisionListener::Construct() {
    SKD_FN(1403fbb80);
    bhkBackfaceContactListener* self_1403fbb80 = (bhkBackfaceContactListener*)this;
    Struct_1403fbb80_self* self /* src: GUESS (high) */ = (Struct_1403fbb80_self*)self_1403fbb80;
    try {
        self->vtbl = bhkBackfaceContactListener_vftable;
        // Sentinel -8 (invalid address) publishes a null global instead of self.
        if ((char*)self == (char*)-8)
            g_pFOCollisionListener = 0;
        else
            g_pFOCollisionListener = self;
        self->vtbl = FOCollisionListener_vftable;
        BSTArrayHeapAllocator_ctor(&self->damageImpacts);  // src: GUESS (low)
        BSTArrayBase_ctor(&self->arrayBase);  // src: GUESS (low)
        return (bhkBackfaceContactListener*)self;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1403fc360  name: FOCollisionListener::ReportProjectileImpact  // src: FO4_PDB (order: between 1403fbb80 and 1403fc7a0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 98, here 76)
// sub_1403fc360: if obj && obj->vf[0x478]() && obj->vf[0x518]() then sub_1407ebe00(obj, a3)
void FOCollisionListener::ReportProjectileImpact(void* obj /* src: GUESS (medium) */, void* arg /* src: GUESS (low) */) {
    SKD_FN(1403fc360);
    // obj is a polymorphic object; both slots are virtual predicates on it
    if (obj && ((TESObjectREFR*)obj)->AsProjectile()) {
        if ((*(bool (**)(void*))(*(char**)obj + 0x518))(obj))
            GrenadeProjectile_ReportCollision_ebe00(obj, arg);
    }
}
