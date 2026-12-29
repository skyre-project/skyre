// name: GetFlyingMountSpeedMult  // src: GUESS (confidence: medium) (blends to fFlyingMountSlowestSpeedMult by queued reference count, 1.5 when idle; callers multiply the mount's base target speed)
// sub_1407627f0: returns a float (in xmm0) scaled by the ratio of two counters, or 1.5f on the failure path.
#include <intrin.h>
#include <string.h>
#include "global_names.h"  // global names
extern "C" void* DAT_14219e5e8;
extern "C" unsigned int DAT_1420b7580;
extern "C" float DAT_1420b7598;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be2c;
extern "C" char xmmword_1417ED6C0[];
extern "C" char ModelLoader_IsProcessing(void*);  // 140196ee0
extern "C" unsigned int sub_140196f90(void*);

extern "C" __m128 sub_1407627f0(void) {
    __m128 result = _mm_set_ss(kFloat_1_copy10);  // src: GUESS (low)
    if (ModelLoader_IsProcessing(ModelLoader_pInstance)) {
        unsigned int totalMax = iFlyingMountSlowestQueuedRefCount_GENERAL;  // src: GUESS (medium)
        unsigned int count = sub_140196f90(ModelLoader_pInstance);  // src: GUESS (medium)
        if (totalMax < count)
            count = totalMax;
        if (count) {
            result = _mm_sub_ss(result, _mm_set_ss(fFlyingMountSlowestSpeedMult_GENERAL));
            result = _mm_and_ps(result, *(__m128*)xmmword_1417ED6C0);
            unsigned int total = iFlyingMountSlowestQueuedRefCount_GENERAL;  // src: GUESS (medium)
            float num = (float)(long long)(unsigned int)(total - count);  // src: GUESS (low)
            float den = (float)(long long)total;  // src: GUESS (low)
            float ratio = num / den;  // src: GUESS (medium)
            result = _mm_mul_ss(result, _mm_set_ss(ratio));
            result = _mm_add_ss(result, _mm_set_ss(fFlyingMountSlowestSpeedMult_GENERAL));
        }
        return result;
    }
    return _mm_set_ss(kFloat_1p5);
}
