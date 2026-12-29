#include "global_names.h"
// name: hkaSplineCompressedAnimation::getBlockData  // src: GUESS (confidence: medium) (returns data + blockOffsets[block] + offset without the top flag bit; callers are the sampling functions)
// Lazy-init guarded table lookup: a1 + a2[a3] + (a4 & 0x7FFFFFFF); returns 0 if init fails.
extern "C" void ValidateKeycode(void* p, unsigned long long, unsigned long long, unsigned int);  // 140cb9370
extern "C" char DAT_143272f60[];

extern "C" unsigned long long sub_140c52bd0(unsigned long long animation /* src: GUESS (medium) */, char* a2, unsigned int a3, unsigned int a4) {
    if (!g_bKeycodeValid_hkaSplineCompressedAnimation[0]) {
        ValidateKeycode(g_bKeycodeValid_hkaSplineCompressedAnimation, 0, 0, a4);
        if (!g_bKeycodeValid_hkaSplineCompressedAnimation[0])
            return 0;
    }
    unsigned long long idx = ((unsigned int*)a2)[(unsigned long long)a3];
    unsigned long long v = a4 & 0x7FFFFFFFu;
    return animation + idx + v;
}
