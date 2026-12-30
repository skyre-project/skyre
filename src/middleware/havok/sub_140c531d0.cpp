// name: hkaSignedQuaternion_Pack48  // src: GUESS (confidence: medium) (packs a quaternion into 6 bytes: the three smallest components at 15 bits, which one is left out and its sign)
// Pack quaternion into 48-bit (3x uint16_t) representation
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" unsigned int _tls_index;
extern "C" int DAT_143272f78;
extern "C" float DAT_143272f74;
extern "C" const float DAT_141a162f0;
extern "C" const __m128 DAT_1417f3db0;

extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac

extern "C" int16_t sub_140c531d0(const __m128* quat /* src: GUESS (medium) */, uint16_t* outPacked /* src: GUESS (medium) */) {
    int epoch = *(int*)(*(char**)((char*)__readgsqword(0x58) + (unsigned int)_tls_index * 8) + 0x2A08);
    if (hkaSignedQuaternion_Pack48_guard > epoch) {
        crt_Init_thread_header(&hkaSignedQuaternion_Pack48_guard);
        if (hkaSignedQuaternion_Pack48_guard == -1) {
            DAT_143272f74 = DAT_141a162f0;
            crt_Init_thread_footer(&hkaSignedQuaternion_Pack48_guard);
        }
    }

    __m128 v = _mm_and_ps(*quat, kMask_AllA_copy2);
    __declspec(align(16)) float absV[4];
    _mm_store_ps(absV, v);

    int16_t maxIdx = 0;
    if (_mm_cvtss_f32(_mm_shuffle_ps(v, v, 0x55)) > _mm_cvtss_f32(v))
        maxIdx = 1;
    if (absV[2] > absV[maxIdx])
        maxIdx = 2;
    if (absV[3] > absV[maxIdx])
        maxIdx = 3;

    float scale = DAT_143272f74;
    const float* comp = (const float*)quat;
    int m = maxIdx;
    int i0 = (m == 0) ? 1 : 0;
    uint16_t q0 = (int)(scale * comp[i0]) + 0x3FFF;

    int i1 = i0 + 1;
    if (i1 == m)
        ++i1;
    uint16_t q1 = (int)(scale * comp[i1]) + 0x3FFF;

    int i2 = i1 + 1;
    int64_t idx2 = i2 + (i2 == m ? 1 : 0);

    outPacked[0] = ((uint16_t)maxIdx << 15) | q0;
    outPacked[1] = (((uint16_t)maxIdx & 0xFFFE) << 14) | q1;

    uint16_t q2 = (int)(scale * comp[idx2]) + 0x3FFF;
    uint16_t signBit = (0.0f > comp[maxIdx]) ? 1 : 0;
    outPacked[2] = (signBit << 15) | q2;

    return maxIdx;
}
