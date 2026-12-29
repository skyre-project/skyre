// name: hkaSplineCompressedAnimation::readNURBSQuaternionAndEvaluate  // src: GUESS (confidence: medium) (by the mask reads a quaternion spline and evaluates it, reads one static quaternion or gives the unit one)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c4de70: flag-dispatched helper (0xF0 -> callee table, 0x0F -> fn-table + counter adjust, else store constant 16 bytes)
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" int hkaSplineCompressedAnimation_readKnots(void* a1, int* out1, int* out2, unsigned char b, float f, void* out3);  // 140c4df90
extern "C" void hkaSplineCompressedAnimation_readPackedQuaternions(void* a1, int a2, int a3, int a4, int a5, void* out);  // 140c4e150
extern "C" char DAT_1420c8590[];
extern "C" char DAT_1420c8560[];
extern "C" char DAT_141a15d80[];
extern "C" char DAT_141a15d98[];
extern "C" char DAT_1419ba510[];

// a4 is a FLOAT (xmm3): it is the first argument (xmm0) of the DAT_1420c8590 handler, which takes no object pointer.
extern "C" __int64 sub_140c4de70(long long* object /* src: GUESS (low) */, unsigned char quantizedTime /* src: GUESS (medium) */, float frameDuration /* src: GUESS (medium) */, float segmentTime /* src: GUESS (medium) */, int a5, int a6, void* a7) {
    typedef __int64 (*Fn5)(float, int, void*, void*, void*);
    typedef void (*Fn2)(__int64, void*);
    int v16;
    // splitlocal_fix: retail stack record rsp+0x38..0xa0 {v17 +0x0, v18 +0x18} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v17[0x8 + 0x70];
    using slf_v17_t0 = char[24];
    slf_v17_t0& v17 = *reinterpret_cast<slf_v17_t0*>(slf_v17 + 0x8 + 0x0);
    static_assert(sizeof(slf_v17_t0) <= 0x18, "splitlocal_fix: v17 overruns its retail slot");
    using slf_v17_t1 = char[80];
    slf_v17_t1& v18 = *reinterpret_cast<slf_v17_t1*>(slf_v17 + 0x8 + 0x18);
    static_assert(sizeof(slf_v17_t1) <= 0x50, "splitlocal_fix: v18 overruns its retail slot");
    if ((a5 & 0xF0) != 0) {
        int span = hkaSplineCompressedAnimation_readKnots(object, &v16, &a5, quantizedTime, frameDuration, v17);
        hkaSplineCompressedAnimation_readPackedQuaternions(object, a6, v16, a5, span, v18);
        return ((Fn5*)DAT_1420c8590)[a5](segmentTime, a5, v17, v18, a7);
    } else if ((a5 & 0xF) != 0) {
        int m = ((int*)hkaSplineCompressedAnimation_readAlignQuaternion_align)[a6] - 1;
        __int64 alignedData = (*object + (__int64)m) & ~(__int64)m;
        *object = alignedData;
        ((Fn2*)DAT_1420c8560)[a6](alignedData, a7);
        __int64 result = ((int*)hkaSplineCompressedAnimation_bytesPerQuaternion_size)[a6];
        *object += result;
        return result;
    } else {
        *(__m128i*)a7 = *(const __m128i*)kVec4_0_0_0_1_copy2;
        return (__int64)a7;
    }
}
