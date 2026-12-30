// name: hkaSignedQuaternion_Pack24  // src: GUESS (confidence: medium) (packs a quaternion into 3 bytes: the three smallest components and which one is left out)
// Packs a quaternion (__m128) into 3 bytes (24-bit smallest-three representation).
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c

extern "C" __m128 DAT_1417f3db0;
extern "C" float DAT_141a162e0;
extern "C" float DAT_143272f64;
extern "C" int DAT_143272f68;
extern "C" __declspec(thread) int _Init_thread_epoch;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140c52cb0(const __m128* q, uint8_t* out) {
    if (hkaSignedQuaternion_Pack24_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&hkaSignedQuaternion_Pack24_guard);
        if (hkaSignedQuaternion_Pack24_guard == -1) {
            DAT_143272f64 = DAT_141a162e0;
            crt_Init_thread_footer(&hkaSignedQuaternion_Pack24_guard);
        }
    }

    __m128 absQ = _mm_and_ps(*q, kMask_AllA_copy2);
    alignas(16) float absF[4];
    _mm_store_ps(absF, absQ);

    int maxIdx = 0;
    if (_mm_cvtss_f32(_mm_shuffle_ps(absQ, absQ, 0x55)) > _mm_cvtss_f32(absQ))
        maxIdx = 1;
    if (_mm_cvtss_f32(_mm_shuffle_ps(absQ, absQ, 0xAA)) > absF[maxIdx])
        maxIdx = 2;
    if (_mm_cvtss_f32(_mm_shuffle_ps(absQ, absQ, 0xFF)) > absF[maxIdx])
        maxIdx = 3;

    const float* qf = (const float*)q;
    float scale = DAT_143272f64;

    int c = (maxIdx == 0) ? 1 : 0;
    uint8_t packedA = (int64_t)(scale * qf[c]) + 0x3F;
    c++;
    if (c == maxIdx)
        c++;
    uint8_t packedB = (int64_t)(scale * qf[c]) + 0x3F;
    c++;
    int c2 = c + (c == maxIdx ? 1 : 0);

    out[0] = ((uint8_t)maxIdx << 7) | packedA;
    out[1] = (((uint8_t)maxIdx & 0xFE) << 6) | packedB;
    uint8_t packedC = (int64_t)(scale * qf[c2]) + 0x3F;
    out[2] = packedC;
    uint8_t sign = (0.0f > qf[maxIdx]) ? 1 : 0;
    out[2] = (sign << 7) | packedC;
}
