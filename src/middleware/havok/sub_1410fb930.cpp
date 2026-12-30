// name: hkgpConvexHullImpl::clipLine  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.467, 2 matched callees agree; declared bool hkgpConvexHullImpl::clipLine(hkVector4 const &,hkVector4 const &,float &,float &,float)const)
// sub_1410fb930: clips a line segment against convex hull planes (hkgpConvexHull)
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410fb930_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410fb930_self {
    unsigned char _pad_0[0x60];
    void* planes;                        // 60  src: GUESS (low)
    int numPlanes;                          // 68  src: GUESS (low)
    unsigned char _pad_6C[0x154];
    int instanceId;  // 1C0  src: GUESS (medium)
    unsigned char _pad_1C4[0x4];
};
static_assert(sizeof(Struct_1410fb930_self) == 0x1C8, "Struct_1410fb930_self layout");
}

extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" void* hkOstream_write_char_const(void* self, const char* str);  // 140aaf000
extern "C" char* hkOstream_write_unsigned_int(void* self, int a);  // 140aaf120

extern "C" void* DAT_14325a898;
extern "C" __m128 DAT_1417ed6c0;
extern "C" float DAT_141829400;
extern "C" __m128 DAT_14183dd50;

extern "C" bool sub_1410fb930(
    Struct_1410fb930_self* self,
    const __m128* segStart /* src: GUESS (medium) */,
    const __m128* segEnd /* src: GUESS (medium) */,
    float* t0,
    float* t1,
    float eps) {
    if (!((uint8_t*)self)[0x1C6]) {
        void* stream[4];
        char buf[512];
        hkErrStream_ctor(stream, buf, 0x200);
        void* s1 = hkOstream_write_char_const(stream, "No index available (");
        char* s2 = hkOstream_write_unsigned_int(s1, self->instanceId);
        hkOstream_write_char_const(s2, ") hkgpConvexHull::buildIndices need to be called before this operation.");
        void* errObj = hkSingleton_hkError_s_instance;
        typedef int(__fastcall * ErrFn)(void*, int, uint32_t, const char*, const char*, int);
        if ((*(ErrFn*)(*(char**)errObj + 0x18))(
                errObj,
                3,
                0x79F9D886u,
                buf,
                "P:\\P4\\Other\\DevRel\\Clients\\Bethesda\\TESV\\2010_2_Release_NewRSYS\\Source\\Common/Internal/GeometryProcessing/ConvexHull/hkgpConvexHullInternals.h",
                0x167)) {
            __debugbreak();
        }
        hkOstream_dtor_aeed0(stream);
    }

    __m128 curP0 = *segStart;
    int idx = 0;
    __m128 curP1 = *segEnd;
    *t0 = 0.0f;
    *t1 = 1.0f;

    int numPlanes = self->numPlanes;
    if (numPlanes <= 0) {
        return true;
    }

    __m128 absMask = _mm_load_ss((const float*)&kMask_AllA);
    float zeroTol = kFloat_1p192093em7;
    intptr_t offset = 0;

    for (;;) {
        const __m128* planes = (const __m128*)self->planes;
        __m128 plane = *(const __m128*)((const char*)planes + offset);
        int flags = 0;

        __m128 w = _mm_shuffle_ps(plane, plane, 0xFF);
        __m128 prod0 = _mm_mul_ps(plane, curP0);
        __m128 prod1 = _mm_mul_ps(plane, curP1);

        __m128 w0 = _mm_shuffle_ps(w, w, 0x00);
        __m128 w1 = _mm_shuffle_ps(w, w, 0x00);

        __m128 sum0_xy = _mm_add_ss(_mm_shuffle_ps(prod0, prod0, 0x55), prod0);
        __m128 sum0_xyz = _mm_add_ss(_mm_shuffle_ps(prod0, prod0, 0xAA), sum0_xy);

        __m128 sum1_xy = _mm_add_ss(_mm_shuffle_ps(prod1, prod1, 0x55), prod1);
        __m128 sum1_xyz = _mm_add_ss(_mm_shuffle_ps(prod1, prod1, 0xAA), sum1_xy);

        __m128 dist0_v = _mm_add_ps(_mm_shuffle_ps(sum0_xyz, sum0_xyz, 0x00), w0);
        __m128 dist1_v = _mm_add_ps(_mm_shuffle_ps(sum1_xyz, sum1_xyz, 0x00), w1);

        volatile float tmp;
        _mm_store_ss((float*)&tmp, dist0_v);
        float d0 = tmp;
        if (d0 > eps) {
            flags = 1;
        }

        _mm_store_ss((float*)&tmp, dist1_v);
        float d1 = tmp;

        if (_mm_cvtss_f32(_mm_and_ps(_mm_set_ss(d0), absMask)) < zeroTol) {
            d0 = 0.0f;
        }
        if (d1 > eps) {
            flags += 2;
        }
        if (_mm_cvtss_f32(_mm_and_ps(_mm_set_ss(d1), absMask)) < zeroTol) {
            d1 = 0.0f;
        }

        if (flags == 3) {
            return false;
        }

        if ((d1 * d0) < 0.0f) {
            float ratio = d0 / (d0 - d1);
            if (d0 >= 0.0f) {
                *t1 = ratio;
            } else {
                *t0 = ratio;
            }

            __m128 one = kVec4_1_copy2;
            __m128 vP1 = *segEnd;

            __m128 t0_v = _mm_load_ss(t0);
            t0_v = _mm_shuffle_ps(t0_v, t0_v, 0x00);
            curP0 = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(one, t0_v), *segStart), _mm_mul_ps(vP1, t0_v));

            __m128 t1_v = _mm_load_ss(t1);
            t1_v = _mm_shuffle_ps(t1_v, t1_v, 0x00);
            curP1 = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(one, t1_v), *segStart), _mm_mul_ps(vP1, t1_v));
        }

        ++idx;
        offset += 0x10;
        if (idx >= self->numPlanes) {
            break;
        }
    }

    return true;
}
