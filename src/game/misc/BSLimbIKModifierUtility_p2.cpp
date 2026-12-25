// BSLimbIKModifierUtility: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSLimbIKModifierUtility.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSLimbIKModifierUtility.cpp.
#include "types/BSLimbIKModifierUtilityCastInfo.h"
#include "types/hkMemoryAllocator.h"
#include "types/bhkWorld.h"
#include "types/BSLimbIKModifierUtility.h"
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_140552a10_TempCollector_DAT_1420bce00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140552a10_TempCollector_DAT_1420bce00 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20
};
static_assert(sizeof(Struct_140552a10_TempCollector_DAT_1420bce00) == 0x28, "Struct_140552a10_TempCollector_DAT_1420bce00 layout");
}

// Opaque_140552a10_fromPoint__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140552a10_fromPoint__p;

// Opaque_140552a10_normalOut__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140552a10_normalOut__p;

// Opaque_140552a10_toPoint__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140552a10_toPoint__p;
#include "skd_ints.h"
#include "global_names.h"  // global names
struct bhkCollisionFilter;
extern "C" __int64 hkContainerTempAllocator_Allocator_bufFree(__int64 a1, __int64 a2, unsigned int a3);  // 140aa3b30
extern "C" void bhkCollisionFilter_SetLayerCollisionMask(bhkCollisionFilter* self, int layer, u64 mask);  // 14107cb70
extern "C" void* vtbl_1417fde48[];
extern "C" __m128 DAT_1418e9d60;
extern "C" __m128 DAT_1419ba670;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be60;
extern "C" void** DAT_1420bce00;
extern "C" bhkCollisionFilter* DAT_1421a3e00;
namespace {

struct __declspec(align(16)) RayHitOutput {
    __m128 normal;
    uint32_t hitFraction;
    uint32_t extra[2];  // +0x14/+0x18 (extraInfo, shapeKeys[0]): retail one qword -1 store at +0x14 (rbp+0x34 for
        // the hit at rbp+0x20); a uint64_t here was 8-aligned to +0x18 and left +0x14 unset
    uint32_t padExtra;
    uint32_t shapeKey;
    uint32_t pad[7];
    uint32_t zeroField;
    uint32_t pad2[3];
    uint64_t rootCollidable;
    uint64_t pad3;

    __forceinline RayHitOutput() {
        static_assert(__builtin_offsetof(RayHitOutput, extra) == 0x14 && __builtin_offsetof(RayHitOutput, shapeKey) == 0x20,
                      "RayHitOutput layout (retail)");
        hitFraction = 0x3F800000;
        extra[0] = 0xFFFFFFFF;
        extra[1] = 0xFFFFFFFF;
        zeroField = 0;
        shapeKey = 0xFFFFFFFF;
        rootCollidable = 0;
    }
};

struct __declspec(align(16)) TempCollector {
    void** vftable;
    uint32_t earlyOutHitFraction;
    uint32_t pad0;
    char* data;
    int32_t size;
    int32_t capacityAndFlags;
    RayHitOutput storage[8];

    __forceinline TempCollector() {
        vftable = vtbl_1417fde48;
        data = reinterpret_cast<char*>(storage);
        capacityAndFlags = 0x80000008;
        size = 0;
        earlyOutHitFraction = 0x3F800000;
    }

    __forceinline ~TempCollector() {
        vftable = vtbl_1417fde48;
        size = 0;
        int32_t cap = capacityAndFlags;
        if (cap >= 0) {
            uint32_t bytes = (cap & 0x3FFFFFFFu) * 0x60u;
            void* alloc = &hkContainerTempAllocator_s_alloc;
            ((void(__fastcall*)(void*, char*, uint64_t))((const hkMemoryAllocator_vtbl*)hkContainerTempAllocator_s_alloc)->bufFree)(alloc, data, bytes);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
};

struct __declspec(align(16)) RayCastData {
    float from[4];
    __m128 to;
    char enable;
    uint32_t filterInfo;
    uint64_t userData;
    __m128 normal;
    uint32_t hitFraction;
    uint32_t extra[2];  // +0x44/+0x48: retail (sub_140552a10 +0x8d) mov qword [rsp+0x74],-1 with the data at rsp+0x30
    uint32_t padExtra;
    uint32_t shapeKey;
    uint32_t pad[7];
    uint32_t zeroField;
    uint32_t pad2[3];
    uint64_t rootCollidable;
    uint64_t pad3;
    __m128 unkVec;
    uint64_t filterPtr;
    uint64_t unkD8;
    uint64_t unkE0;
    void* collectorPtr;
    char unkF0;

    __forceinline RayCastData() {
        static_assert(__builtin_offsetof(RayCastData, extra) == 0x44 && __builtin_offsetof(RayCastData, shapeKey) == 0x50,
                      "RayCastData layout (retail)");
        enable = 0;
        hitFraction = 0x3F800000;
        extra[0] = 0xFFFFFFFF;
        extra[1] = 0xFFFFFFFF;
        zeroField = 0;
        shapeKey = 0xFFFFFFFF;
        rootCollidable = 0;
        unkVec = kVec4_Zero_copy2;
        unkF0 = 0;
    }
};

}

// sub_140552a10  name: BSLimbIKModifierUtility::CastRayImpl  // src: LE_MAP (?CastRayImpl@BSLimbIKModifierUtility@@EAE?AVhkBool@@PAVBSLimbIKModifierCastInfo@@ABVhkVector4@@1AAMAAV4@@Z, matched by vtable slot 0x3 of BSLimbIKModifierUtility)
// sub_140552a10: casts a Havok ray via hkpAllRayHitTempCollector and normalizes the hit normal
bool* BSLimbIKModifierUtility::CastRayImpl(bool* hitResult /* src: GUESS (medium) */, BSLimbIKModifierUtilityCastInfo* query /* src: GUESS (medium) */, Opaque_140552a10_fromPoint__p* fromPoint__p, Opaque_140552a10_toPoint__p* toPoint__p, uint32_t* hitFractionOut /* src: GUESS (medium) */, Opaque_140552a10_normalOut__p* normalOut__p) {
    SKD_FN(140552a10);
    __m128* fromPoint /* src: GUESS (medium) */ = (__m128*)fromPoint__p;
    __m128* toPoint /* src: GUESS (medium) */ = (__m128*)toPoint__p;
    __m128* normalOut /* src: GUESS (medium) */ = (__m128*)normalOut__p;
    (void)((__int64)this);
    if (query->physicsWorld) {
        uint32_t filter /* src: GUESS (medium) */ = (query->group << 16) | 0x2B;
        bhkCollisionFilter_SetLayerCollisionMask(bhkCollisionFilter_pInstance, 0x2B, 0x10002200EULL);

        __m128 scale /* src: GUESS (low) */ = kVec4_0p0142875;
        __m128 vFrom /* src: GUESS (medium) */ = _mm_mul_ps(scale, *fromPoint);
        __m128 vTo /* src: GUESS (medium) */ = _mm_mul_ps(scale, *toPoint);

        RayCastData ray /* src: GUESS (medium) */;
        ray.filterInfo = filter;
        _mm_store_ss(&ray.from[0], vFrom);
        _mm_store_ss(&ray.from[1], _mm_shuffle_ps(vFrom, vFrom, 0x55));
        _mm_store_ss(&ray.from[2], _mm_shuffle_ps(vFrom, vFrom, 0xAA));
        _mm_store_ss(&ray.from[3], _mm_shuffle_ps(vFrom, vFrom, 0xFF));
        ray.to = vTo;

        uint64_t fptr /* src: GUESS (medium) */ = *(uint64_t*)&query->aabbCache;
        ray.filterPtr = fptr ? fptr : 0;

        TempCollector collector /* src: GUESS (medium) */;
        ray.collectorPtr = &collector;
        ray.unkE0 = 0;
        ray.unkD8 = 0;

        void* world /* src: GUESS (medium) */ = *(void**)&query->physicsWorld;
        ((void(__fastcall*)(void*, RayCastData*))(*(const bhkWorld_vtbl**)world)->PickObject)(world, &ray);  // class: GUESS (confidence: medium) (read, not recorded)

        bool hit /* src: GUESS (medium) */ = ray.rootCollidable != 0;
        if (ray.rootCollidable) {
            *hitFractionOut = ray.hitFraction;

            __m128 half /* src: GUESS (low) */ = _mm_set_ss(kFloat_0p5_copy3);
            __m128 three /* src: GUESS (low) */ = _mm_set_ss(kFloat_3_copy2);
            __m128 zero /* src: GUESS (low) */ = _mm_setzero_ps();
            __m128 n /* src: GUESS (medium) */ = ray.normal;
            __m128 sq /* src: GUESS (low) */ = _mm_mul_ps(n, n);
            __m128 sum /* src: GUESS (low) */ = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0x55), sq);
            sq = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0xAA), sum);
            sq = _mm_shuffle_ps(sq, sq, 0x00);

            __m128 cmp /* src: GUESS (low) */ = _mm_cmpeq_ss(sq, zero);
            __m128 rsqrt /* src: GUESS (medium) */ = _mm_rsqrt_ss(sq);
            __m128 term /* src: GUESS (low) */ = _mm_mul_ss(_mm_mul_ss(sq, rsqrt), rsqrt);
            three = _mm_sub_ss(three, term);
            half = _mm_mul_ss(_mm_mul_ss(half, rsqrt), three);
            cmp = _mm_andnot_ps(cmp, half);
            cmp = _mm_shuffle_ps(cmp, cmp, 0x00);
            _mm_storeu_ps(reinterpret_cast<float*>(normalOut), _mm_mul_ps(n, cmp));
        }

        *hitResult = hit;
    } else {
        *hitResult = false;
    }
    return hitResult;  // src: GUESS (low)
}
