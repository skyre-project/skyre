// bhkRigidBody: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkRigidBody.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with bhkRigidBody.cpp.
#include "engine_views.h"
#include "types/bhkBallSocketConstraintChain.h"
#include "types/ahkpWorld.h"
#include <windows.h>
#include <stdint.h>
#include "types/bhkRigidBody.h"
#include "types/bhkWorld.h"
#include "types/bhkConstraint.h"
#include "field_vcall_ref_extra_handle.h"
#include "types/bhkSerializable.h"
#include "global_names.h"  // global names

namespace {
// Struct_141059220_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141059220_arr {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // +08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141059220_arr) == 0x18, "Struct_141059220_arr layout");
}

namespace {
// Struct_141059050_refObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141059050_refObj {
    unsigned char _pad_0[0x150];
    char* motion;  // 150  src: GUESS (medium)
};
static_assert(sizeof(Struct_141059050_refObj) == 0x158, "Struct_141059050_refObj layout");
}

// Opaque_141059330_chainA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141059330_chainA;

// Opaque_141059330_chainB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141059330_chainB;
extern "C" void hkpEntity_Activate(char* self /* src: GUESS (medium) */);  // 140b4aff0
extern "C" void bhkWorld_LockForWrite(char* userData /* src: GUESS (low) */);  // 14104fce0
extern "C" void bhkWorld_UnlockForWrite(char* userData /* src: GUESS (low) */);  // 14104fd00
namespace {
struct ReleaseGuard {
    char* obj;  // src: GUESS (medium) ahkpWorld whose userData is released on scope exit
    ~ReleaseGuard() {
        if (obj) {
            char* userData = *(char**)(obj + 0x430);  // src: GUESS (medium) ahkpWorld::userData at +0x430
            if (userData) bhkWorld_UnlockForWrite(userData);
        }
    }
};
}
extern "C" char vtbl_1417e16e8[];
extern "C" char DAT_143337a70[];
extern "C" char DAT_143337aa0[];
extern "C" unsigned BSTArrayBase_AddUninitialized(void* alloc, void* functor, unsigned size, unsigned elem);  // 140ce0a20
struct RType {
    void* a;
    RType* parent;
};
extern "C" char DAT_1433389b8[];
namespace {
__forceinline bool chain_has(RttiLink* p, void* target) {
    while (p) {
        if (p == target) return true;
        p = p->base;
    }
    return false;
}
}

// sub_141059050  name: bhkRigidBody::Activate  // src: GUESS (confidence: medium) (calls hkpEntity::Activate on the referenced object, brackets it with acquire/release guards, then di)
// Calls a vfunc-chained subobject method with the release-guard pair around it (sub_141059050).
void bhkRigidBody::Activate(long long callArgFirst /* src: GUESS (low) */, long long callArgSecond /* src: GUESS (low) */) {
    SKD_FN(141059050);
    Struct_141059050_refObj* refObj = (Struct_141059050_refObj*)this->referencedObject;  // src: GUESS (medium) subobject behind the refcounted pointer at +0x10
    if (!refObj) return;
    ahkpWorld* guardObj = this->GetWorld2();  // src: GUESS (low) vfunc result, guarded below
    ReleaseGuard g = {((char*)guardObj)};  // src: GUESS (low) scope guard over guardObj
    if (guardObj) {
        bhkWorld* userData = guardObj->userData;
        if (userData) bhkWorld_LockForWrite((char*)userData);
    }
    hkpEntity_Activate((char*)refObj);
    (*(void (**)(void*, long long, long long))(refObj->motion + 0xa0))(&refObj->motion, callArgFirst, callArgSecond);
}

// sub_141059220  name: bhkRigidBody::AddLinkedObject  // src: GUESS (confidence: medium) (RTTI-checks obj against two classes, appends to self+0x28 array, add-refs; called from LinkObject)
// sub_141059220 -- under allocation tag 0x33: if obj's runtime-type chain (vfunc[2]) contains class DAT_143337a70
// or DAT_143337aa0, append obj to this->+0x28 pointer array (heap allocator) and add-ref it.
void bhkRigidBody::AddLinkedObject(bhkConstraint* obj) {
    SKD_FN(141059220);
    AutoMemContext tag(MC_HAVOK_RIGIDBODY);
    if (obj) {
        bool hit = false;  // src: GUESS (high) (set when either class is found in the chain)
        for (RType* t = (RType*)obj->GetRTTI(); t; t = t->parent) {  // src: GUESS (medium) (RTTI walk cursor)
            if ((char*)t == g_strbhkConstraint) {
                hit = true;
                break;
            }
        }
        if (!hit) {
            for (RType* t = (RType*)obj->GetRTTI(); t; t = t->parent) {  // src: GUESS (medium) (RTTI walk cursor)
                if ((char*)t == bhkAction_ms_RTTI) {
                    hit = true;
                    break;
                }
            }
        }
        if (hit) {
            Struct_141059220_arr* arr = (Struct_141059220_arr*)&this->constraints;  // src: GUESS (medium) (BSTArray at +0x28: data at 0, size at 8)
            struct {
                void* vt;
                void* a;
            } fn;  // src: GUESS (medium) (allocator functor: vtable plus array ptr)
            fn.vt = vtbl_1417e16e8;
            fn.a = arr;
            unsigned idx = BSTArrayBase_AddUninitialized(&arr->count, &fn, arr->capacity, 8);  // src: GUESS (medium) (grown index, 0xffffffff = failure)
            if (idx != 0xffffffff) {
                F_(void*, *(char**)arr, (unsigned long long)idx * 8) = obj;
                _InterlockedIncrement((volatile long*)&obj->_refCount);
            }
        }
    }
}

// sub_141059330  name: bhkRigidBody::AddActConToWorld  // src: LE_MAP (matched by reading the code, confidence: high: adds each attached action and constraint of the body to the world; LE map)
// Loops over a[0..count) at +0x28; when flag bit 2 is set, calls vt+0x148 only for entries whose vt+0x10 chains hit both globals.
void bhkRigidBody::AddActConToWorld(bhkWorld* world /* src: GUESS (low) */) {
    SKD_FN(141059330);
    unsigned index = 0;  // src: GUESS (high) loop index over constraints
    unsigned char flags = *((unsigned char*)&this->world);  // src: GUESS (medium) flag byte at +0x20
    bool filterEnabled = (unsigned char)(flags >> 2) & 1;  // src: GUESS (medium) flag bit 2 gates filtering
    for (; index < this->constraints.size; index = index + 1) {
        bool matches = false;  // src: GUESS (medium) set when both chains match
        if (filterEnabled) {
            bhkBallSocketConstraintChain* entry = (bhkBallSocketConstraintChain*)((void**)this->constraints.data)[(unsigned long long)index];  // src: GUESS (medium) array element [retyped entry -> bhkBallSocketConstraintChain: GUESS (confidence: medium), read off the code]
            if (entry) {
                Opaque_141059330_chainA* chainA = (Opaque_141059330_chainA*)entry->GetRTTI();  // src: GUESS (medium) result of vt+0x10
                if (chainA && chain_has((RttiLink*)chainA, g_strbhkConstraint)) {
                    bhkBallSocketConstraintChain* entryB = ((bhkBallSocketConstraintChain**)this->constraints.data)[(unsigned long long)index];  // src: GUESS (medium) same element re-read [retyped entryB -> bhkBallSocketConstraintChain: GUESS (confidence: medium), read off the code]
                    if (entryB) {
                        Opaque_141059330_chainB* chainB = (Opaque_141059330_chainB*)entryB->GetRTTI();  // src: GUESS (medium) result of vt+0x10
                        if (chainB && chain_has((RttiLink*)chainB, bhkFixedConstraint_ms_RTTI))
                            matches = true;
                    }
                }
            }
        }
        if (!filterEnabled || matches) {
            bhkSerializable* target = ((bhkSerializable**)this->constraints.data)[(unsigned long long)index];  // src: GUESS (medium) element to call
            target->MoveToWorld(world);
        }
    }
}
