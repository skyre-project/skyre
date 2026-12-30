// name: hkgpMesh_SnapPointToDistance  // src: GUESS (confidence: low) (moves a point in steps along the distance field until it has the wanted distance)
// Reconstructed sub_141147f70
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_141147f70_off_1420BCE08: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141147f70_off_1420BCE08 {
    unsigned char _pad_0[0x20];
    unsigned char bufFree[0x8];  // 20  src: GUESS (medium)
};
}

namespace {
struct ArrData {
    __m128* data;
    int size;
    int capAndFlags;
    __m128 inlineBuf[32];
};
}  // namespace

extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" float hkgpMesh_squaredDistanceToPoint(void* a1, void* point, __m128* a3, bool* out);  // 141143300

extern "C" __m128 xmmword_1419BA670;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be28;
extern "C" __m128 xmmword_141B5C730;
extern "C" void** DAT_1420bce08;

struct Opaque_141147f70_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" float sub_141147f70(Opaque_141147f70_a1* a1, float targetDist /* src: GUESS (medium) */, __m128* pos /* src: GUESS (medium) */, int iterCount /* src: GUESS (medium) */) {
    int count = 0;
    int64_t iters = iterCount;
    __m128 dir = _mm_setzero_ps();
    ArrData arr;
    bool neg = false;

    arr.data = arr.inlineBuf;
    arr.size = 0;
    arr.capAndFlags = 0x80000020;

    if (iterCount > 32) {
        int newCap = iterCount < 64 ? 64 : iterCount;
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &arr, newCap, 16);
        count = arr.size;
    }

    __m128 signMask = _mm_load_ss(reinterpret_cast<const float*>(&xmmword_141B5C730));
    __m128 target = _mm_set_ss(targetDist);

    if (iterCount > 0) {
        float half = kFloat_0p5_copy3;
        do {
            float d2 = hkgpMesh_squaredDistanceToPoint(a1, pos, &dir, &neg);
            __m128 d = _mm_sqrt_ss(_mm_set_ss(d2));
            if (neg) {
                d = _mm_xor_ps(d, signMask);
            }
            int64_t idx = arr.size;
            __m128 step = _mm_sub_ss(target, d);
            step = _mm_mul_ss(step, _mm_set_ss(half));
            __m128 step4 = _mm_shuffle_ps(step, step, 0);
            __m128 nextPos = _mm_add_ps(_mm_mul_ps(step4, dir), *pos);
            *pos = nextPos;
            arr.data[idx] = nextPos;
            count = arr.size + 1;
            arr.size = count;
            --iters;
        } while (iters);
    }

    *pos = xmmword_1419BA670;
    if (count > 0) {
        __m128* p = arr.data;
        uint64_t n = static_cast<uint32_t>(count);
        do {
            __m128 v = *p++;
            *pos = _mm_add_ps(v, *pos);
            --n;
        } while (n);
    }

    __m128 inv = _mm_div_ss(_mm_set_ss(kFloat_1_copy10), _mm_cvtsi32_ss(_mm_setzero_ps(), count));
    __m128 inv4 = _mm_shuffle_ps(inv, inv, 0);
    *pos = _mm_mul_ps(inv4, *pos);

    float finalD2 = hkgpMesh_squaredDistanceToPoint(a1, pos, &dir, &neg);
    __m128 finalD = _mm_sqrt_ss(_mm_set_ss(finalD2));
    if (neg) {
        finalD = _mm_xor_ps(finalD, signMask);
    }

    uint32_t cap = arr.capAndFlags;
    arr.size = 0;
    if (static_cast<int32_t>(cap) >= 0) {
        typedef void (*FreeFn)(void***, void*, uint32_t);
        FreeFn fn = *(FreeFn*)&((Struct_141147f70_off_1420BCE08*)hkContainerHeapAllocator_s_alloc)->bufFree[0];
        fn(&hkContainerHeapAllocator_s_alloc, arr.data, (cap & 0x3FFFFFFFu) << 4);
    }

    return _mm_cvtss_f32(finalD);
}
