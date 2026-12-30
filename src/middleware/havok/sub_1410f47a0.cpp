// name: hkgpConvexHull::getMajorPlanes  // src: LE_MAP (?getMajorPlanes@hkgpConvexHull@@QBEXQAVhkVector4@@@Z, grow rv6 G1)
// sub_1410f47a0: hkgpConvexHull::getMajorAxesplanes computation from mass properties
#include "types/hkError.h"
#include "types/Struct_1410f3e00.h"
#include "types/hkgpConvexHull.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names


extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" void* hkOstream_write_char_const(char* self, __int64 aw2);  // 140aaf000
extern "C" char* hkOstream_write_unsigned_int(char* self, int a);  // 140aaf120
extern "C" float hkgpConvexHull_getWidth(void* self, float* direction);  // 1410f3bb0
extern "C" char* hkgpConvexHull_getLocalInertia(char* self, __m128* inertiaSpace, __m128* inertiaDiagonal);  // 1410f4350

extern "C" void* DAT_14325a898;
extern "C" __m128 DAT_1419ba490;
extern "C" __m128 DAT_1419ba4a0;
extern "C" __m128 DAT_1419ba4b0;
extern "C" __m128 DAT_141b5c730;

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" __int64 sub_1410f47a0(hkgpConvexHull* hull /* src: GUESS (low) */, __m128* outDirs /* src: GUESS (low) */) {
    Struct_1410f3e00* massData = (Struct_1410f3e00*)hull->data;
    int idx[4];
    union {
        __m128 v[2];
        void* p[4];
        float f[8];
    } u25;
    __m128 mat[4];
    char buf[512];

    if (!massData->unk1C4) {
        hkErrStream_ctor(u25.p, buf, 0x200);
        char* s1 = (char*)hkOstream_write_char_const((char*)&u25, (__int64)"No mass properties available (");
        char* s2 = hkOstream_write_unsigned_int(s1, massData->unk1C0);
        hkOstream_write_char_const(s2, (__int64)") hkgpConvexHull::buildMassProperties need to be called before this operation.");
        void* errObj = hkSingleton_hkError_s_instance;
        if (((hkError*)errObj)->message(3, 0x79F9D887u, buf, "P:\\P4\\Other\\DevRel\\Clients\\Bethesda\\TESV\\2010_2_Release_NewRSYS\\Source\\Common/Internal/GeometryProcessing/ConvexHull/hkgpConvexHullInternals.h", 0x16F)) {
            __debugbreak();
        }
        hkOstream_dtor_aeed0(u25.p);
    }

    hkgpConvexHull_getLocalInertia((char*)hull, mat, u25.v);

    int64_t axisIdx = 0;
    idx[1] = 1;
    idx[0] = 0;
    idx[2] = 2;

    u25.f[0] = hkgpConvexHull_getWidth(hull, (float*)&mat[0]);
    u25.f[1] = hkgpConvexHull_getWidth(hull, (float*)&mat[1]);
    u25.f[2] = hkgpConvexHull_getWidth(hull, (float*)&mat[2]);

    for (int64_t i = 0; i < 2; ++i) {
        float widthA = u25.f[i];
        float widthNext = u25.f[i + 1];
        if (widthA < widthNext) {
            int swapIdx = idx[i];
            idx[i] = idx[i + 1];
            u25.f[i] = widthNext;
            idx[i + 1] = swapIdx;
            u25.f[i + 1] = widthA;
            i = -1;
        }
    }

    __m128 lastCol = mat[3];
    __m128 negMask = _mm_load_ss((const float*)&kMask_AllS_copy3);
    __int64 result = 0;

    do {
        __m128 matCol = mat[idx[axisIdx]];
        *outDirs = matCol;
        __m128 colSq = _mm_mul_ps(matCol, matCol);
        __m128 s1 = _mm_add_ss(_mm_shuffle_ps(colSq, colSq, 0x55), colSq);
        __m128 s2 = _mm_add_ss(_mm_shuffle_ps(colSq, colSq, 0xAA), s1);
        __m128 normSq = _mm_shuffle_ps(s2, s2, 0x00);
        __m128 negNormSq = _mm_sub_ps(kVec4_Zero, normSq);
        result = (unsigned int)_mm_movemask_ps(_mm_shuffle_ps(negNormSq, negNormSq, 0x00));
        if ((result & 1) != 0) {
            __m128 rsqGuess = _mm_rsqrt_ps(normSq);
            __m128 normScale = _mm_mul_ps(
                _mm_sub_ps(kVec4_3, _mm_mul_ps(_mm_mul_ps(normSq, rsqGuess), rsqGuess)),
                _mm_mul_ps(rsqGuess, hkQuadRealHalf));
            *outDirs = _mm_mul_ps(_mm_shuffle_ps(normScale, normScale, 0x00), matCol);
        }
        ++axisIdx;
        __m128 dotVec = _mm_mul_ps(*outDirs, lastCol);
        __m128 d1 = _mm_add_ss(_mm_shuffle_ps(dotVec, dotVec, 0x55), dotVec);
        __m128 d2 = _mm_add_ss(_mm_shuffle_ps(dotVec, dotVec, 0xAA), d1);
        float dot = _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(_mm_cvtss_f32(d2)), negMask));
        ((float*)outDirs)[3] = dot;
        ++outDirs;
    } while (axisIdx < 3);

    return result;
}
