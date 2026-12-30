// name: hkaSignedQuaternion_Unpack40  // src: GUESS (confidence: medium) (unpacks a 5-byte quaternion and works out the component that was left out)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c537e0: unpack a 5-byte packed quaternion at a1 into float[4] at a2; returns the index of the
// recomputed (largest) component.
#include <intrin.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names

extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" int DAT_143272f88[];  // magic-static guard (+0), float scale at DAT_143272f84
extern "C" float DAT_143272f84[];
extern "C" float DAT_141b5be28;
extern "C" __declspec(thread) int _Init_thread_epoch;

extern "C" __int64 sub_140c537e0(unsigned char* packed /* src: GUESS (medium) */, float* quaternionOut /* src: GUESS (medium) */) {
    int* guard = DAT_143272f88;
    if (*guard > _Init_thread_epoch) {
        crt_Init_thread_header(guard);
        if (*guard == -1) {
            unsigned int bits = 0x39B51B97u;  // retail constant at 0x141a162c8
            *(unsigned int*)DAT_143272f84 = bits;
            crt_Init_thread_footer(guard);
        }
    }
    float quantizeScale = *DAT_143272f84;
    short firstComponent = packed[0] | ((packed[1] & 0xF) << 8);
    short secondComponent = (packed[1] >> 4) | (packed[2] << 4);
    int resultShift = packed[4] >> 4;
    short highNibble = packed[4] & 0xF;
    short lowByte = packed[3];
    _mm_store_ps(quaternionOut, _mm_setzero_ps());
    short thirdComponent = lowByte | (highNibble << 8);
    int missingIndex = resultShift & 3;
    quaternionOut[missingIndex == 0] = (float)(firstComponent - 0x7FF) * quantizeScale;
    int secondIndex = ((missingIndex == 0) + 1 == missingIndex) + (missingIndex == 0) + 1;
    quaternionOut[secondIndex] = (float)(secondComponent - 0x7FF) * quantizeScale;
    __int64 result = missingIndex;
    quaternionOut[secondIndex + 1 + (secondIndex + 1 == missingIndex)] = (float)(thirdComponent - 0x7FF) * quantizeScale;
    float s = kFloat_1_copy10;
    s -= quaternionOut[0] * quaternionOut[0];
    s -= quaternionOut[1] * quaternionOut[1];
    s -= quaternionOut[2] * quaternionOut[2];
    s -= quaternionOut[3] * quaternionOut[3];
    float r = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(s)));
    quaternionOut[missingIndex] = r;
    if (packed[4] & 0x40)
        quaternionOut[missingIndex] = -r;
    return result;
}
