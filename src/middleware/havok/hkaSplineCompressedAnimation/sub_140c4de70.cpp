// name: hkaSplineCompressedAnimation::readNURBSQuaternionAndEvaluate  // src: GUESS (confidence: medium) (by the mask reads a quaternion spline and evaluates it, reads one static quaternion or gives the unit one)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c4de70: flag-dispatched helper (0xF0 -> callee table, 0x0F -> fn-table + counter adjust, else store constant 16 bytes)
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" int hkaSplineCompressedAnimation_readKnots(void* position, int* out1, int* out2, unsigned char b, float f, void* out3);  // 140c4df90
extern "C" void hkaSplineCompressedAnimation_readPackedQuaternions(void* data, int quantization, int lastPoint, int degree, int span, void* out);  // 140c4e150
extern "C" char DAT_1420c8590[];
extern "C" char DAT_1420c8560[];
extern "C" char DAT_141a15d80[];
extern "C" char DAT_141a15d98[];
extern "C" char DAT_1419ba510[];

// a4 is a FLOAT (xmm3): it is the first argument (xmm0) of the DAT_1420c8590 handler, which takes no object pointer.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140c4de70(long long* object /* src: GUESS (low) */, unsigned char quantizedTime /* src: GUESS (medium) */, float frameDuration /* src: GUESS (medium) */, float segmentTime /* src: GUESS (medium) */, int degree /* src: GUESS (medium) */, int quantization /* src: GUESS (medium) */, void* outQuat /* src: GUESS (medium) */) {
    typedef __int64 (*Fn5)(float, int, void*, void*, void*);
    typedef void (*Fn2)(__int64, void*);
    int lastPoint;
    // splitlocal_fix: retail stack record rsp+0x38..0xa0 {knots +0x0, points +0x18} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v17[0x8 + 0x70];
    using slf_v17_t0 = char[24];
    slf_v17_t0& knots = *reinterpret_cast<slf_v17_t0*>(slf_v17 + 0x8 + 0x0);
    static_assert(sizeof(slf_v17_t0) <= 0x18, "splitlocal_fix: knots overruns its retail slot");
    using slf_v17_t1 = char[80];
    slf_v17_t1& points = *reinterpret_cast<slf_v17_t1*>(slf_v17 + 0x8 + 0x18);
    static_assert(sizeof(slf_v17_t1) <= 0x50, "splitlocal_fix: points overruns its retail slot");
    if ((degree & 0xF0) != 0) {
        int span = hkaSplineCompressedAnimation_readKnots(object, &lastPoint, &degree, quantizedTime, frameDuration, knots);
        hkaSplineCompressedAnimation_readPackedQuaternions(object, quantization, lastPoint, degree, span, points);
        return ((Fn5*)DAT_1420c8590)[degree](segmentTime, degree, knots, points, outQuat);
    } else if ((degree & 0xF) != 0) {
        int m = ((int*)hkaSplineCompressedAnimation_readAlignQuaternion_align)[quantization] - 1;
        __int64 alignedData = (*object + (__int64)m) & ~(__int64)m;
        *object = alignedData;
        ((Fn2*)DAT_1420c8560)[quantization](alignedData, outQuat);
        __int64 result = ((int*)hkaSplineCompressedAnimation_bytesPerQuaternion_size)[quantization];
        *object += result;
        return result;
    } else {
        *(__m128i*)outQuat = *(const __m128i*)kVec4_0_0_0_1_copy2;
        return (__int64)outQuat;
    }
}
