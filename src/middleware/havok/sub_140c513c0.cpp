// name: hkaDefaultAnimatedReferenceFrame::getDeltaReferenceFrame  // src: HAVOK_SDK (hkaAnimatedReferenceFrame virtual getDeltaReferenceFrame(time, nextTime, loops, deltaMotionOut, ...), slot 4 of vtbl_141a0c048 .?AVhkaDefaultAnimatedReferenceFrame@@; retail takes two more floats, the crop amounts)
// The motion between two times of a clip that repeats: the frames come from getReferenceFrame, every repetition adds the motion
// of the whole (cropped) clip, and the result is relative to the first time.
#include "havok_qs_transform.h"
#include "types/hkaDefaultAnimatedReferenceFrame.h"

using havok::QsValue;

namespace {
constexpr float kSameRotation = 0.001f;

__forceinline QsValue FrameAt(hkaDefaultAnimatedReferenceFrame* self, float time) {
    clib::hkQsTransformf frame;
    self->getReferenceFrame(time, &frame);
    return havok::Load(frame);
}

__forceinline bool IsClose(__m128 a, __m128 b) {
    return _mm_movemask_ps(_mm_cmple_ps(hksimd::Abs(_mm_sub_ps(a, b)), _mm_set1_ps(kSameRotation))) == 0xF;
}
}  // namespace

extern "C" void sub_140c513c0(hkaDefaultAnimatedReferenceFrame* self, float time, float nextTime, int loops, clib::hkQsTransformf* deltaMotionOut,
                              float cropStart, float cropEnd) {
    const float lastTime = self->duration - cropEnd;
    if (cropStart >= lastTime) {
        hksimd::Vec(deltaMotionOut->translation) = _mm_setzero_ps();
        hksimd::Vec(deltaMotionOut->rotation) = _mm_setr_ps(0.0f, 0.0f, 0.0f, 1.0f);
        hksimd::Vec(deltaMotionOut->scale) = _mm_set1_ps(1.0f);
        return;
    }

    const QsValue from = FrameAt(self, time);
    QsValue to = FrameAt(self, nextTime);
    if (loops != 0) {
        QsValue wholeClip = FrameAt(self, lastTime);
        if (cropStart < 0.0f || cropStart > 0.0f) wholeClip = havok::Multiply(havok::Inverse(FrameAt(self, cropStart)), wholeClip);

        const bool isSameRotation = IsClose(wholeClip.rotation, to.rotation);
        const int count = loops < 0 ? -loops : loops;
        for (int i = 0; i < count; ++i) {
            if (loops < 0) {
                to = havok::Multiply(havok::Inverse(wholeClip), to);
            } else {
                to = havok::Multiply(wholeClip, to);
                if (isSameRotation) to.rotation = wholeClip.rotation;
            }
        }
    }

    const QsValue delta = havok::Multiply(havok::Inverse(from), to);
    hksimd::Vec(deltaMotionOut->translation) = delta.translation;
    hksimd::Vec(deltaMotionOut->scale) = _mm_set1_ps(1.0f);
    hksimd::Vec(deltaMotionOut->rotation) = delta.rotation;
}
