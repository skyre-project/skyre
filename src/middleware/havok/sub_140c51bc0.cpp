// name: hkaDefaultAnimatedReferenceFrame::extractMotion  // src: GUESS (confidence: medium) (the constructor calls it for every sample of the animation)
// Takes the wanted parts of a movement: along the up, the side and the forward axis, and the turn around the up axis in w.
#include "havok_simd.h"

namespace {
struct MotionExtractionOptions {  // hkaDefaultAnimatedReferenceFrame::MotionExtractionOptions  src: SHAPE
    unsigned char _pad_0[0x14];
    bool allowUpDown;                   // 14
    bool allowFrontDir;                 // 15
    bool allowRightDir;                 // 16
    bool allowTurning;                  // 17
    unsigned char _pad_18[8];
    __m128 up;                          // 20
    __m128 forward;                     // 30
};
constexpr float kPi = 3.14159274f;
}

extern "C" void hkQuaternion_ComputeRelativeRotationAngle(const __m128* rotation, const __m128* axis, __m128* rest, float* angle);  // 140aa4d50: hkQuaternion::decomposeRestAxis

extern "C" void sub_140c51bc0(const MotionExtractionOptions* options, const clib::hkQsTransformf* movement, const __m128* previous, __m128* result) {
    using namespace hksimd;
    const __m128 way = Vec(movement->translation);
    const __m128 right = Cross(options->up, options->forward);
    const auto along = [&](__m128 axis) { return _mm_mul_ps(_mm_set1_ps(Dot3(way, axis)), axis); };
    __m128 motion = _mm_setzero_ps();
    if (options->allowFrontDir)
        motion = along(options->forward);
    if (options->allowUpDown)
        motion = _mm_add_ps(motion, along(options->up));
    if (options->allowRightDir)
        motion = _mm_add_ps(motion, along(right));
    *result = motion;

    float angle = 0.0f;
    if (options->allowTurning) {
        __m128 rest;
        hkQuaternion_ComputeRelativeRotationAngle(&Vec(movement->rotation), &options->up, &rest, &angle);
        // the full turn that brings it nearest to the sample before
        const float last = ((const float*)previous)[3];
        while (angle - last > kPi) angle -= 2 * kPi;
        while (angle - last < -kPi) angle += 2 * kPi;
    }
    ((float*)result)[3] = angle;
}
