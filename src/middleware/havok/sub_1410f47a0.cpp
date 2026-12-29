// name: hkgpConvexHull::getMajorPlanes  // src: LE_MAP (?getMajorPlanes@hkgpConvexHull@@QBEXQAVhkVector4@@@Z, grow rv6 G1)
// sub_1410f47a0: hkgpConvexHull::getMajorAxesplanes computation from mass properties
#include "types/hkError.h"
#include "types/Struct_1410f3e00.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410f47a0_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is hkgpConvexHull, field names from there)
struct Struct_1410f47a0_a1 {
    unsigned char _pad_0[0x10];
    char* data;  // 10
};
static_assert(sizeof(Struct_1410f47a0_a1) == 0x18, "Struct_1410f47a0_a1 layout");
}

extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" void* hkOstream_write_char_const(char* self, __int64 aw2);  // 140aaf000
extern "C" char* hkOstream_write_unsigned_int(char* self, int a);  // 140aaf120
extern "C" float hkgpConvexHull_getWidth(void* a1, float* a2);  // 1410f3bb0
extern "C" char* hkgpConvexHull_getLocalInertia(char* a1, __m128* a2, __m128* a3);  // 1410f4350

extern "C" void* DAT_14325a898;
extern "C" __m128 DAT_1419ba490;
extern "C" __m128 DAT_1419ba4a0;
extern "C" __m128 DAT_1419ba4b0;
extern "C" __m128 DAT_141b5c730;

extern "C" __int64 sub_1410f47a0(Struct_1410f47a0_a1* a1, __m128* a2) {
    Struct_1410f3e00* v2 = (Struct_1410f3e00*)a1->data;
    int idx[4];
    union {
        __m128 v[2];
        void* p[4];
        float f[8];
    } u25;
    __m128 mat[4];
    char buf[512];

    if (!v2->unk1C4) {
        hkErrStream_ctor(u25.p, buf, 0x200);
        char* s1 = (char*)hkOstream_write_char_const((char*)&u25, (__int64)"No mass properties available (");
        char* s2 = hkOstream_write_unsigned_int(s1, v2->unk1C0);
        hkOstream_write_char_const(s2, (__int64)") hkgpConvexHull::buildMassProperties need to be called before this operation.");
        void* errObj = hkSingleton_hkError_s_instance;
        if (((hkError*)errObj)->message(3, 0x79F9D887u, buf, "P:\\P4\\Other\\DevRel\\Clients\\Bethesda\\TESV\\2010_2_Release_NewRSYS\\Source\\Common/Internal/GeometryProcessing/ConvexHull/hkgpConvexHullInternals.h", 0x16F)) {
            __debugbreak();
        }
        hkOstream_dtor_aeed0(u25.p);
    }

    hkgpConvexHull_getLocalInertia((char*)a1, mat, u25.v);

    int64_t v7 = 0;
    idx[1] = 1;
    idx[0] = 0;
    idx[2] = 2;

    u25.f[0] = hkgpConvexHull_getWidth(a1, (float*)&mat[0]);
    u25.f[1] = hkgpConvexHull_getWidth(a1, (float*)&mat[1]);
    u25.f[2] = hkgpConvexHull_getWidth(a1, (float*)&mat[2]);

    for (int64_t i = 0; i < 2; ++i) {
        float v9 = u25.f[i];
        float v10 = u25.f[i + 1];
        if (v9 < v10) {
            int v11 = idx[i];
            idx[i] = idx[i + 1];
            u25.f[i] = v10;
            idx[i + 1] = v11;
            u25.f[i + 1] = v9;
            i = -1;
        }
    }

    __m128 v12 = mat[3];
    __m128 negMask = _mm_load_ss((const float*)&kMask_AllS_copy3);
    __int64 result = 0;

    do {
        __m128 v13 = mat[idx[v7]];
        *a2 = v13;
        __m128 v14 = _mm_mul_ps(v13, v13);
        __m128 s1 = _mm_add_ss(_mm_shuffle_ps(v14, v14, 0x55), v14);
        __m128 s2 = _mm_add_ss(_mm_shuffle_ps(v14, v14, 0xAA), s1);
        __m128 v17 = _mm_shuffle_ps(s2, s2, 0x00);
        __m128 v18 = _mm_sub_ps(kVec4_Zero, v17);
        result = (unsigned int)_mm_movemask_ps(_mm_shuffle_ps(v18, v18, 0x00));
        if ((result & 1) != 0) {
            __m128 v20 = _mm_rsqrt_ps(v17);
            __m128 v21 = _mm_mul_ps(
                _mm_sub_ps(kVec4_3, _mm_mul_ps(_mm_mul_ps(v17, v20), v20)),
                _mm_mul_ps(v20, hkQuadRealHalf));
            *a2 = _mm_mul_ps(_mm_shuffle_ps(v21, v21, 0x00), v13);
        }
        ++v7;
        __m128 v22 = _mm_mul_ps(*a2, v12);
        __m128 d1 = _mm_add_ss(_mm_shuffle_ps(v22, v22, 0x55), v22);
        __m128 d2 = _mm_add_ss(_mm_shuffle_ps(v22, v22, 0xAA), d1);
        float dot = _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(_mm_cvtss_f32(d2)), negMask));
        ((float*)a2)[3] = dot;
        ++a2;
    } while (v7 < 3);

    return result;
}
