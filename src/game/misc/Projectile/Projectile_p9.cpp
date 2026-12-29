// Projectile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Projectile.h
// Part 9: methods whose helper headers / declarations cannot share a translation unit with Projectile.cpp.
#include "types/Projectile.h"
#include "types/hkpMotion.h"
#include "types/ahkpWorld.h"
#include "ref_handle.h"
#include "polymorphic_object.h"
#include "types/Struct_140802310.h"
#include "types/bhkSerializable.h"
#include "types/TESObjectREFR.h"
#include "mem_tag_scope_field64.h"
#include <intrin.h>
#include <windows.h>
#include <stdint.h>
#include "field_vcall_fixed_strings_ref.h"
#include "mem_ref_release_rwlock_read_spin.h"
#include <stddef.h>
#include "field_vcall_ref_lock_dyn_cast.h"
#include <math.h>
#include <xmmintrin.h>
#include "types/bhkRefObject.h"
#include <new>
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
namespace {
// Struct_140802310_body: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of hkpEntity, field names from there)
struct Struct_140802310_body {
    unsigned char _pad_0[0x150];
    unsigned char motion[0x8];  // 150  src: SHAPE (embedded object: address only)
};
}
namespace {
// Struct_140802310_entity: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140802310_entity {
    unsigned char _pad_0[0x160];
    unsigned char unk160;  // 160
};
}
namespace {
// Struct_140802310_objectReference: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140802310_objectReference {
    unsigned char _pad_0[0xC8];
    float unkC8;  // C8
};
}
namespace {
// Struct_140802310_hitNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140802310_hitNode {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
}
extern "C" void BSFixedString_Release(void* self);  // 140eb1100
extern "C" char* BSTArrayBase_ctor(char* self);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" unsigned BSTArrayBase_AddUninitialized(void*, void*, unsigned, int);  // 140ce0a20
extern "C" char BSTArrayBase_InitialReserve(void*, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void AnimationSystemUtils_UtilsClipData_dtor(void*);  // 140547760
extern "C" char AnimationSystemUtils_GetClipInfoFromEvent_47910(void*, void*, unsigned, void*);  // 140547910
extern "C" float AnimationSystemUtils_GetAnimationEndTime(void*);  // 140548290
extern "C" extern "C" long long AnimationSystemUtils_GetAnimationDataAtTime(void*, float, float*, void*);  // 140547cf0
extern "C" extern char vtbl_1417efb40[];
extern "C" extern char vtbl_1417e1408[];
namespace {
template <unsigned Stride, void (*Dtor)(void*)>
struct ScrapArr {
    void* alloc;
    char* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
    ScrapArr() {
        alloc = 0;
        data = 0;
        cap = 0;
        BSTArrayBase_ctor((char*)&size);
    }
    ~ScrapArr() {
        char* elem = data;  // src: GUESS (low)
        if (elem) {
            unsigned count = size;  // src: GUESS (low)
            if (count) {
                unsigned long long remaining = count;  // src: GUESS (low)
                do {
                    Dtor(elem);
                    elem += Stride;
                    --remaining;
                } while (remaining);
            }
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
};
}
extern "C" float TESHavokUtilities_ScaleGameplayImpulseForce(float x, bhkRefObject* a2, bool a3);  // 1404047c0
extern "C" void hkpEntity_Activate(char* self);  // 140b4aff0
extern "C" void bhkWorld_LockForWrite(char* a);  // 14104fce0
extern "C" void bhkWorld_UnlockForWrite(char* a);  // 14104fd00
extern "C" bool IsDynamicMotionType(int* a1);  // 14105a590
extern "C" float DAT_1417fde5c;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be60;
namespace {
struct WorldLockGuard {
    char* world;
    int flag;

    __forceinline WorldLockGuard(char* w) : world(w), flag(1) {
        char* lock = (char*)((ahkpWorld*)w)->userData;  // src: GUESS (medium)
        if (lock)
            bhkWorld_LockForWrite(lock);
    }

    __forceinline ~WorldLockGuard() {
        if (flag == 1) {
            char* lock = (char*)((ahkpWorld*)world)->userData;  // src: GUESS (medium)
            if (lock)
                bhkWorld_UnlockForWrite(lock);
        }
    }
};
}

// sub_140802310  name: Projectile::ApplyImpactForce  // src: FO4_PDB (?ApplyImpactForce@Projectile@@IEAAXAEBVNiPoint3@@0UhknpBodyId@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
void Projectile::ApplyImpactForce(float* hitPos /* src: GUESS (medium) */, float* hitDir /* src: GUESS (medium) */, Struct_140802310* hitData /* src: GUESS (medium) */) {
    SKD_FN(140802310);
    if (!hitData)
        return;
    if (hitData->unk28 != 1)
        return;
    Struct_140802310_hitNode* hitNode = (Struct_140802310_hitNode*)((char*)hitData + (int8_t)hitData->unk20);  // src: GUESS (medium)
    if (!hitNode)
        return;
    bhkRefObject* holder = (bhkRefObject*)hitNode->unk18;  // src: GUESS (medium)
    if (!holder)
        return;
    char* world = (char*)((bhkSerializable*)holder)->GetWorld2();  // src: GUESS (medium)
    if (!world)
        return;

    Struct_140802310_entity* entity = (Struct_140802310_entity*)*(char**)&holder->referencedObject;  // src: GUESS (medium)
    int layerInfo = entity ? entity->unk160 : 5;  // src: GUESS (low)
    if (!IsDynamicMotionType(&layerInfo))
        return;

    float baseVal = ((Struct_140802310_objectReference*)((TESObjectREFR*)this)->data.objectReference)->unkC8;  // src: GUESS (low)
    float mag = TESHavokUtilities_ScaleGameplayImpulseForce(baseVal, holder, true);  // src: GUESS (low)
    if (mag == 0.0f)
        return;

    float scale = kFloat_0p0142875;  // src: GUESS (low)
    float dx = hitDir[0] * scale;  // src: GUESS (low)
    float dy = hitDir[1] * scale;  // src: GUESS (low)
    float dz = hitDir[2] * scale;  // src: GUESS (low)

    __m128 dir;  // src: GUESS (low)
    dir.m128_i32[3] = 0;

    __m128 pos;  // src: GUESS (low)
    pos.m128_f32[0] = hitPos[0] * scale;
    pos.m128_f32[1] = hitPos[1] * scale;
    pos.m128_f32[2] = hitPos[2] * scale;
    pos.m128_i32[3] = 0;

    __m128 v = _mm_move_ss(dir, _mm_set_ss(dx));  // src: GUESS (low)
    v = _mm_shuffle_ps(v, v, 0xE1);
    v = _mm_move_ss(v, _mm_set_ss(dy));
    v = _mm_shuffle_ps(v, v, 0xC6);
    v = _mm_move_ss(v, _mm_set_ss(dz));
    v = _mm_shuffle_ps(v, v, 0xC9);
    dir = v;

    __m128 sq = _mm_mul_ps(v, v);  // src: GUESS (low)
    __m128 sum = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0x55), sq);  // src: GUESS (low)
    __m128 z = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0xAA), sum);  // src: GUESS (low)
    __m128 lenSq = _mm_shuffle_ps(z, z, 0);  // src: GUESS (low)
    __m128 len = _mm_sqrt_ss(lenSq);  // src: GUESS (low)
    len = _mm_shuffle_ps(len, len, 0);

    if (_mm_comigt_ss(len, _mm_setzero_ps())) {
        __m128 half = _mm_load_ss(&kFloat_0p5_copy3);  // src: GUESS (low)
        __m128 three = _mm_load_ss(&kFloat_3_copy2);  // src: GUESS (low)
        __m128 zero = _mm_setzero_ps();  // src: GUESS (low)
        __m128 eq = _mm_cmpeq_ss(lenSq, zero);  // src: GUESS (low)
        __m128 r = _mm_rsqrt_ss(lenSq);  // src: GUESS (low)
        __m128 nr = _mm_mul_ss(_mm_mul_ss(half, r), _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(lenSq, r), r)));  // src: GUESS (low)
        __m128 inv = _mm_andnot_ps(eq, nr);  // src: GUESS (low)
        v = _mm_mul_ps(v, _mm_shuffle_ps(inv, inv, 0));
    }

    __m128 magVec = _mm_set_ss(mag);  // src: GUESS (low)
    dir = _mm_mul_ps(v, _mm_shuffle_ps(magVec, magVec, 0));

    WorldLockGuard guard(world);  // src: GUESS (medium)
    Struct_140802310_body* body = (Struct_140802310_body*)*(char**)&holder->referencedObject;  // src: GUESS (medium)
    hkpEntity_Activate((char*)body);
    char* motion = (char*)&body->motion;  // src: GUESS (medium)
    ((hkpMotion*)motion)->applyPointImpulse((void*)&dir, (void*)&pos);  // class: RECORDED (receiver seen in the original game)
}
