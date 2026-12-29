// name: GetHavokPositionGameUnits  // src: GUESS (confidence: low) (fills a vec via callee, scales x/y/z by 69.99 Havok-to-game unit factor, writes a validity flag)
#include "types/NiNode.h"
#include <intrin.h>
// sub_14105a510: calls sub_14105c370 to fill a vec3, stores *a3=0, writes vec3*69.991249 to a2.
#include <windows.h>
#include <xmmintrin.h>

extern "C" long long BSVisit_TraverseScenegraphAVObjectsPostOrder(long long self, void* out);  // 14105c370

extern "C" long long sub_14105a510(NiNode* ctx /* src: GUESS (low) */, float* outVec /* src: GUESS (medium) */, int* outFlag /* src: GUESS (medium) */) {
    *outFlag = 0;
    void* args[2];  // args[0] = &vec, args[1] = outFlag, passed to sub_14105c370 (src: GUESS (low))
    __m128 vec = _mm_setzero_ps();  // src: GUESS (medium)
    args[1] = outFlag;
    args[0] = &vec;
    long long result = BSVisit_TraverseScenegraphAVObjectsPostOrder((long long)ctx, args);  // src: GUESS (low)
    float x = _mm_cvtss_f32(vec);  // src: GUESS (medium)
    float y = _mm_cvtss_f32(_mm_shuffle_ps(vec, vec, 0x55));  // src: GUESS (medium)
    float z = _mm_cvtss_f32(_mm_shuffle_ps(vec, vec, 0xAA));  // src: GUESS (medium)
    outVec[2] = z * 69.991249f;
    outVec[0] = x * 69.991249f;
    outVec[1] = y * 69.991249f;
    return result;
}
