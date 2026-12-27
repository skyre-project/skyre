// FOCollisionListener: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FOCollisionListener.h
#include "types/NiRefObject.h"
#include "types/BSTEventSink.h"
#include "types/Projectile.h"
#include "types/Struct_1410942c0.h"
#include "types/TESObjectREFR.h"
#include "types/NiCollisionObject.h"
#include "types/FOCollisionListener.h"
#include <stdint.h>
#include <intrin.h>
#include <math.h>
#include "types/ActorCause.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/Struct_1403fcbb0.h"

namespace {
// Struct_1403fc7a0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403fc7a0_entry {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_1403fc7a0_entry) == 0x18, "Struct_1403fc7a0_entry layout");
}

namespace {
// Struct_1403fbcc0_d1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403fbcc0_d1 {
    unsigned char _pad_0[0x2C];
    unsigned int unk2C;  // 2C
};
static_assert(sizeof(Struct_1403fbcc0_d1) == 0x30, "Struct_1403fbcc0_d1 layout");
}

namespace {
// Struct_1403fbcc0_d2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403fbcc0_d2 {
    unsigned char _pad_0[0x2C];
    unsigned int unk2C;  // 2C
};
static_assert(sizeof(Struct_1403fbcc0_d2) == 0x30, "Struct_1403fbcc0_d2 layout");
}
extern "C" void* TESObjectREFR_FindReferenceFor3D(void* node);  // 1402eece0
extern "C" NiCollisionObject* sub_1403fca90(char* a1);
extern "C" float hkpContactPoint_GetSeparatingVelocity(char* a1, char* a2, char* a3, char* a4, void* a5);  // 140b53110
extern "C" unsigned int GetMaterial_fc940(void* a1, unsigned int a2);  // 1403fc940
extern "C" void sub_1407ebe00(void* a1, void* a2);
extern "C" float DAT_1417f423c;
extern "C" __m128 DAT_1417ed6c0;
extern "C" float DAT_14209e2c0;
extern "C" float DAT_1420a6b90;
extern "C" char* DAT_1431dfd70;
namespace {

struct RefPtr {
    char* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline ~RefPtr() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                char* sub = p + 0x20;
                ((NiRefObject*)sub)->DeleteThis();
            }
        }
    }
};

__forceinline bool IsMagicOrProj(unsigned int flags) {
    unsigned int t = flags & 0x7F;
    return t == 8 || (t - 0x20) <= 1;
}

}
extern "C" char DAT_141866570[];
extern "C" char DAT_1418664b0[];
extern "C" void* DAT_1421a05b8;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void ReleaseRecordArray_fc660(void* self);  // 1403fc660

// sub_1403fbcc0  name: FOCollisionListener::contactPointCallback  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x0 of hkpContactListener; Havok's name for it; CommonLib: ContactPointCallback)
// sub_1403fbcc0: processes a Havok collision contact event between two rigid bodies / TESObjectREFRs
void FOCollisionListener::contactPointCallback(void** contactEvent /* src: GUESS (medium) */, __int64 a3) {
    SKD_FN(1403fbcc0);
    this->bhkBackfaceContactListener::contactPointCallback(contactEvent, a3);

    Struct_1410942c0* body = (Struct_1410942c0*)*(void**)&((Struct_1403fcbb0*)contactEvent)->unk30;  // src: GUESS (low)
    if ((body->unk13 & 8) != 0)
        return;

    float* cachedDist = (float*)((Struct_1403fcbb0*)contactEvent)->unk40;  // src: GUESS (low)
    float dist;  // src: GUESS (medium)
    if (cachedDist) {
        dist = *cachedDist;
    } else {
        char* b1 = (char*)((Struct_1403fcbb0*)contactEvent)->unk08;
        char* b2 = (char*)((Struct_1403fcbb0*)contactEvent)->unk10;
        dist = hkpContactPoint_GetSeparatingVelocity(b1, b2, b1 + 0x1c0, b2 + 0x1c0, ((Struct_1403fcbb0*)contactEvent)->unk28);
    }

    float scale = kFloat_69p99125;
    __m128 distVec = _mm_set_ss(dist);  // src: GUESS (low)
    __m128 v7_vec = _mm_and_ps(_mm_mul_ss(distVec, _mm_set_ss(scale)), kMask_AllA);  // src: GUESS (low)
    float v7 = _mm_cvtss_f32(v7_vec);

    char* b1 = (char*)((Struct_1403fcbb0*)contactEvent)->unk08;
    Struct_1403fbcc0_d1* d1 = (Struct_1403fbcc0_d1*)(b1 + 0x20);
    Struct_1403fbcc0_d2* d2 = (Struct_1403fbcc0_d2*)((char*)((Struct_1403fcbb0*)contactEvent)->unk10 + 0x20);

    if (v7 >= fMinSoundVel_Audio) {
        if (d1 != nullptr && d2 != nullptr) {
            unsigned int f1 = d1->unk2C;
            unsigned int f2 = d2->unk2C;
            if (((f1 ^ f2) & 0xFFFF0000) == 0) {
                if (IsMagicOrProj(f1))
                    return;
            } else if (IsMagicOrProj(f1)) {
                if ((f1 & 0x1F00) == 0x1100)
                    return;
            } else if (IsMagicOrProj(f2)) {
                if ((f2 & 0x1F00) == 0x1100)
                    return;
            }
        }

        __m128 v17 = _mm_loadu_ps((const float*)((Struct_1403fcbb0*)contactEvent)->unk28);
        float x = _mm_cvtss_f32(v17) * scale;
        float y = _mm_cvtss_f32(_mm_shuffle_ps(v17, v17, 0x55)) * scale;
        float z = _mm_cvtss_f32(_mm_shuffle_ps(v17, v17, 0xAA)) * scale;

        unsigned int id0 = GetMaterial_fc940(contactEvent, 0);
        unsigned int id1 = GetMaterial_fc940(contactEvent, 1);

        struct {
            unsigned int id0;
            unsigned int id1;
            float x;
            float y;
            float z;
            float v7;
        } ev;
        ev.id0 = id0;
        ev.id1 = id1;
        ev.x = x;
        ev.y = y;
        ev.z = z;
        ev.v7 = v7;

        char* sink = BGSImpactManager_pInstance + 0x10;
        ((BSTEventSink*)sink)->ProcessEvent(&ev, nullptr);
        b1 = (char*)((Struct_1403fcbb0*)contactEvent)->unk08;
    }

    NiCollisionObject* r1 = sub_1403fca90(b1);
    TESObjectREFR* n1 = (TESObjectREFR*)(r1 ? (void*)r1->sceneObject : nullptr);

    NiCollisionObject* r2 = sub_1403fca90((char*)((Struct_1403fcbb0*)contactEvent)->unk10);
    TESObjectREFR* n2 = (TESObjectREFR*)(r2 ? (void*)r2->sceneObject : nullptr);

    RefPtr ref1;
    RefPtr ref2;

    if (n1) {
        TESObjectREFR* obj1 = (TESObjectREFR*)TESObjectREFR_FindReferenceFor3D(n1);  // src: GUESS (confidence: medium) (read off the code: obj1 -> TESObjectREFR)
        if (obj1) {
            _InterlockedIncrement((volatile long*)&obj1->_refCount);
            ref1.p = (char*)obj1;
        }
    }

    if (n2) {
        TESObjectREFR* obj2 = (TESObjectREFR*)TESObjectREFR_FindReferenceFor3D(n2);  // src: GUESS (confidence: medium) (read off the code: obj2 -> TESObjectREFR)
        if (obj2) {
            _InterlockedIncrement((volatile long*)&obj2->_refCount);
            ref2.p = (char*)obj2;
        }
    }

    char* p2 = (char*)((Struct_1403fcbb0*)contactEvent)->unk10;
    char* p1 = (char*)((Struct_1403fcbb0*)contactEvent)->unk08;

    float abs_dist = _mm_cvtss_f32(_mm_and_ps(distVec, kMask_AllA));  // src: GUESS (medium)
    if (abs_dist >= fPhysicsDamageSpeedMin) {
        this->StoreObjectDamageHelper(abs_dist, (Struct_1403fc3c0*)p1, p2, (unsigned*)ref1.p, (TESObjectREFR*)ref2.p);
        this->StoreObjectDamageHelper(abs_dist, (Struct_1403fc3c0*)p2, p1, (unsigned*)ref2.p, (TESObjectREFR*)ref1.p);
    }

    TESObjectREFR* o1 = (TESObjectREFR*)ref1.p;
    if (o1) {
        if (o1->AsProjectile()) {
            if (((Projectile*)o1)->IsGrenadeProjectile()) {
                sub_1407ebe00(o1, contactEvent);
            }
        }
    }

    TESObjectREFR* o2 = (TESObjectREFR*)ref2.p;
    if (o2) {
        if (o2->AsProjectile()) {
            if (((Projectile*)o2)->IsGrenadeProjectile()) {
                sub_1407ebe00(o2, contactEvent);
            }
        }
    }
}

// sub_1403fc7a0  name: FOCollisionListener::`scalar deleting destructor'  // src: LE_MAP (??_GFOCollisionListener@@UAEPAXI@Z, matched by vtable slot 0x3 of FOCollisionListener)
FOCollisionListener* FOCollisionListener::DeletingDtor(unsigned int a2) {
    SKD_FN(1403fc7a0);
    // Install the base vtable before releasing members.
    *(void**)this = FOCollisionListener_vftable;
    Struct_1403fc7a0_entry* entry = (Struct_1403fc7a0_entry*)this->damageImpacts.data;  // src: GUESS (medium)
    if (entry) {
        unsigned int count = this->damageImpacts.size;  // src: GUESS (medium)
        if (count) {
            u64 remaining = count;  // src: GUESS (low)
            do {
                // Each entry is 0x18 bytes; +0x10 holds an ActorCause that is released first.
                ActorCause* cause = (ActorCause*)entry->unk10;  // src: GUESS (medium)
                if (cause)
                    cause->DecRefCount();
                // +0x00 is a refcounted object: decrement, and call its release slot on last ref.
                volatile long* refObj = *(volatile long**)entry;  // src: GUESS (medium)
                if (refObj && _InterlockedExchangeAdd(refObj + 2, -1) == 1) {
                    void** objVtbl = *(void***)refObj;  // src: GUESS (medium)
                    ((NiRefObject*)refObj)->DeleteThis();
                }
                ++entry;
                --remaining;
            } while (remaining);
        }
        this->damageImpacts.size = 0;
    }
    ReleaseRecordArray_fc660(&this->damageImpacts);
    g_pFOCollisionListener = 0;
    // Final vtable for the base layout.
    *(void**)this = hkpContactListener_vftable;
    // Bit 0 of a2 requests freeing the 0x28-byte object.
    if (a2 & 1)
        operator_delete_sized(this, 0x28);
    return this;
}
