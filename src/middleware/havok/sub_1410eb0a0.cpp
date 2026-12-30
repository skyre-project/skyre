// name: projectOnEdge  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.385, 3 matched callees agree; declared void projectOnEdge(hkVector4 &,hkVector4 const &,hkVector4 const &))
// sub_1410eb0a0: hkpCompressedMeshShapeBuilder edge ratio interpolation and error logging
#include "types/hkError.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" void* hkOstream_write_char_const(char* self, __int64 aw2);  // 140aaf000
extern "C" char* hkOstream_write_af170(char* ostream, float f);  // 140aaf170

extern "C" void* DAT_14325a898;

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_1410eb0a0(__m128* point /* src: GUESS (low) */, __m128* lineStart /* src: GUESS (low) */, __m128* lineEnd /* src: GUESS (low) */) {
    __m128 lineEndVec = *lineEnd;
    __m128 pointA = *point;
    __m128 lineStartVec = *lineStart;

    __m128 d12 = _mm_sub_ps(pointA, lineStartVec);
    __m128 d31 = _mm_sub_ps(lineEndVec, pointA);
    __m128 d32 = _mm_sub_ps(lineEndVec, lineStartVec);

    __m128 sq12 = _mm_mul_ps(d12, d12);
    __m128 sq31 = _mm_mul_ps(d31, d31);
    __m128 sq32 = _mm_mul_ps(d32, d32);

    __m128 s32 = _mm_add_ss(_mm_shuffle_ps(sq32, sq32, 0xAA), _mm_add_ss(_mm_shuffle_ps(sq32, sq32, 0x55), sq32));
    __m128 len32_v = _mm_sqrt_ss(_mm_shuffle_ps(s32, s32, 0));
    float len32;
    _mm_store_ss(&len32, len32_v);

    __m128 s12 = _mm_add_ss(_mm_shuffle_ps(sq12, sq12, 0xAA), _mm_add_ss(_mm_shuffle_ps(sq12, sq12, 0x55), sq12));
    __m128 len12_v = _mm_sqrt_ss(_mm_shuffle_ps(s12, s12, 0));
    float len12;
    _mm_store_ss(&len12, len12_v);

    __m128 s31 = _mm_add_ss(_mm_shuffle_ps(sq31, sq31, 0xAA), _mm_add_ss(_mm_shuffle_ps(sq31, sq31, 0x55), sq31));
    __m128 len31_v = _mm_sqrt_ss(_mm_shuffle_ps(s31, s31, 0));
    float len31;
    _mm_store_ss(&len31, len31_v);

    float inv = 1.0f / len32;
    float r1 = inv * len12;
    float r2 = 1.0f - inv * len31;

    if (r1 >= 0.0f && r1 <= 1.0f) {
        __m128 r1_v = _mm_set_ss(r1);
        *point = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(r1_v, r1_v, 0), d32), *lineStart);
    } else {
        void* stream[4];
        char buf[512];
        hkErrStream_ctor(stream, buf, 0x200);
        void* s1 = hkOstream_write_char_const((char*)stream, (__int64)"ratio: ");
        char* s2 = hkOstream_write_af170((char*)s1, r1);
        void* s3 = hkOstream_write_char_const(s2, (__int64)", ");
        hkOstream_write_af170((char*)s3, r2);
        void* errObj = hkSingleton_hkError_s_instance;
        ((void (*)(hkError*, int, unsigned int, char*, const char*, int))(*(const hkError_vtbl**)errObj)->message)((hkError*)errObj, 0, 0xFFFFFFFFu, buf, "Shape\\Compound\\Collection\\CompressedMesh\\hkpCompressedMeshShapeBuilder.cpp", 0x416);
        hkOstream_dtor_aeed0(stream);
    }
}
