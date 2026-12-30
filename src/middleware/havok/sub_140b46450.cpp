// name: hkpMultiRayShape::getAabbImpl  // src: HAVOK_SDK (vtable slot 0x7 of hkpMultiRayShape, declared by hkpShape: void getAabbImpl(void* localToWorld, float tolerance, hkAabb* out))
// sub_140b46450: hkpMultiRayShape::getAabb
#include "types/hkpMultiRayShape.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b46450_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b46450_DAT_1420bce08 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b46450_DAT_1420bce08) == 0x28, "Struct_140b46450_DAT_1420bce08 layout");
}

struct ArrData {
    void* data;
    int size;
    unsigned int capAndFlags;
};

namespace {
struct InplaceArr {
    ArrData arr;
    char pad[8];
    __m128 storage[32];
};
}

extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0

extern "C" void** DAT_1420bce08;
extern "C" __m128 DAT_141867480;
extern "C" __m128 DAT_141867490;

extern "C" void sub_140b46450(const hkpMultiRayShape* shape /* src: GUESS (medium) */, const __m128* xform /* src: GUESS (medium) */, void* a3, __m128* aabbOut /* src: GUESS (medium) */) {
    (void)a3;
    int count = shape->rays.size;
    InplaceArr local;
    __m128* buf = local.storage;
    local.arr.data = buf;
    local.arr.size = 0;
    local.arr.capAndFlags = 0x80000010;

    if (count > 0x10) {
        int req = count < 0x20 ? 0x20 : count;
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &local.arr, req, 0x20);
        buf = (__m128*)local.arr.data;
    }

    const __m128* srcBase = (const __m128*)shape->rays.data;
    __m128 col0 = xform[0];
    __m128 col1 = xform[1];
    __m128 col2 = xform[2];
    __m128 col3 = xform[3];

    int64_t idx = 2 * ((const int)shape->rays.size) - 1;
    local.arr.size = count;
    __m128* dst = &buf[idx];
    const __m128* src = &srcBase[idx];

    do {
        __m128 v = *src;
        --src;
        __m128 vx = _mm_mul_ps(_mm_shuffle_ps(v, v, 0x00), col0);
        __m128 vy = _mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), col1);
        __m128 vz = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v, v, 0xAA), col2), col3);
        *dst = _mm_add_ps(_mm_add_ps(vy, vx), vz);
        --dst;
        --idx;
    } while (idx >= 0);

    int64_t n = (uint32_t)local.arr.size;
    __m128* p = (__m128*)local.arr.data;
    __m128 minV = kVec4_3p40282e38;
    __m128* cur = p;
    __m128 maxV = kVec4_Neg3p40282e38;

    if (local.arr.size > 0) {
        do {
            minV = _mm_min_ps(_mm_min_ps(minV, cur[1]), cur[0]);
            maxV = _mm_max_ps(_mm_max_ps(maxV, cur[1]), cur[0]);
            cur += 2;
            --n;
        } while (n != 0);
    }

    int cap = local.arr.capAndFlags;
    aabbOut[0] = minV;
    aabbOut[1] = maxV;
    local.arr.size = 0;
    if (cap >= 0) {
        typedef void (*FreeFn)(void***, void*, unsigned int);
        FreeFn fn = *(FreeFn*)((Struct_140b46450_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20;
        fn(&hkContainerHeapAllocator_s_alloc, p, (cap & 0x3FFFFFFF) << 5);
    }
}
