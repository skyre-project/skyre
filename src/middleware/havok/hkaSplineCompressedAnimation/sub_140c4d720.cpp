// name: hkaSplineCompressedAnimation::sampleRotation  // src: GUESS (confidence: medium) (samples one quaternion track and aligns the data pointer to 4; beside sampleTranslation, sampleScale and sampleFloat (declared in hkaSplineCompressedAnimation.h))
// sub_140c4d720: spline channel helper (quaternion tracks): forwards to sub_140c4de70, then rounds *a6 up to a multiple
// of 4 and stores/returns it. Float arguments: xmm2 = *(float*)(a1+0x50), xmm3 = a2 (retail `movaps xmm3, xmm1`, like its
// siblings sub_140c4d780/d800/d880). This passed 0.0f instead of a2 until 2026-11-11, which garbled every rotation decoded
// here: the "bodies heavily distort" bug (player and NPCs; found by a2c_kisolate with the pose judge, pose.txt).
#include "types/hkaSplineCompressedAnimation.h"
extern "C" void hkaSplineCompressedAnimation_readNURBSQuaternionAndEvaluate(void* p, unsigned char b, float c, float d, char e, int f, unsigned long long g);  // 140c4de70

extern "C" unsigned long long sub_140c4d720(hkaSplineCompressedAnimation* self, float time /* src: GUESS (medium) */, int quantizedTime /* src: GUESS (medium) */, int mask /* src: GUESS (medium) */, int type /* src: GUESS (medium) */, unsigned long long* dataInOut /* src: GUESS (medium) */, unsigned long long out /* src: GUESS (medium) */) {
    float t = self->frameDuration;

    hkaSplineCompressedAnimation_readNURBSQuaternionAndEvaluate(dataInOut, quantizedTime, t, time, mask, type, out);
    unsigned long long r = (*dataInOut + 3) & 0xFFFFFFFFFFFFFFFCULL;
    *dataInOut = r;
    return r;
}
