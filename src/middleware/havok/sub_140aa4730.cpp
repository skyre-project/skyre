// name: hkQuaternion::set  // src: HAVOK_SDK (declared in hkQuaternion.h (from hkRotation); makes the quaternion of a rotation matrix without branches)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140aa4730 - branchless rotation-matrix (NiMatrix3, column-major 4-float
// stride) to quaternion. Forms the four candidate magnitudes from the diagonal,
// refines 0.5/sqrt via rsqrtps + one Newton step, and blends the component that
// corresponds to the largest diagonal using sign-mask selection. Leaf, pure math.
// Retail is hand-vectorised SSE; this is the behaviour-exact scalar form.
#include <xmmintrin.h>

static inline unsigned fb(float f) { return *(unsigned*)&f; }

extern "C" void sub_140aa4730(unsigned* self, float* rotation /* src: GUESS (medium) */) {
    float element00 = rotation[0];
    float element01 = rotation[1];
    float element11 = rotation[5];
    float element22 = rotation[10];

    float traceX = element00 * 1.0f + 1.0f + element11 * -1.0f + element22 * -1.0f;
    float traceY = element00 * -1.0f + 1.0f + element11 * 1.0f + element22 * -1.0f;
    float traceZ = element00 * -1.0f + 1.0f + element11 * -1.0f + element22 * 1.0f;
    float traceW = element00 * 1.0f + 1.0f + element11 * 1.0f + element22 * 1.0f;

    __m128 v = _mm_set_ps(traceW, traceZ, traceY, traceX);
    float rr[4];
    _mm_storeu_ps(rr, _mm_rsqrt_ps(v));
    float inverseX = rr[0], inverseY = rr[1], inverseZ = rr[2], inverseW = rr[3];

    float differenceX = rotation[6] - rotation[9];
    float differenceY = rotation[8] - rotation[2];
    float differenceZ = element01 - rotation[4];
    float sumYZ = rotation[9] + rotation[6];
    float sumXZ = rotation[2] + rotation[8];
    element01 = rotation[4] + element01;

    inverseX = (3.0f - traceX * inverseX * inverseX) * inverseX * 0.5f * 0.5f;
    inverseY = (3.0f - traceY * inverseY * inverseY) * inverseY * 0.5f * 0.5f;
    inverseZ = (3.0f - traceZ * inverseZ * inverseZ) * inverseZ * 0.5f * 0.5f;
    inverseW = (3.0f - traceW * inverseW * inverseW) * inverseW * 0.5f * 0.5f;

    unsigned traceMaskX = -(unsigned)(traceW <= 1.0f);
    unsigned traceMaskY = traceMaskX, traceMaskZ = traceMaskX, traceMaskW = traceMaskX;
    unsigned mlt31 = -(unsigned)(element00 < element22);
    unsigned mlt21 = -(unsigned)(element11 < element00);
    unsigned mlt32 = -(unsigned)(element22 < element11);

    unsigned largestXForX = ~mlt31 & traceMaskX & mlt21;
    unsigned largestXForY = ~mlt31 & traceMaskY & mlt21;
    unsigned largestXForZ = ~mlt31 & traceMaskZ & mlt21;
    unsigned largestXForW = ~mlt31 & traceMaskW & mlt21;
    unsigned largestYForX = ~mlt21 & traceMaskX & mlt32;
    unsigned largestYForY = ~mlt21 & traceMaskY & mlt32;
    unsigned largestYForZ = ~mlt21 & traceMaskZ & mlt32;
    unsigned largestYForW = ~mlt21 & traceMaskW & mlt32;
    traceMaskX = ~mlt32 & traceMaskX & mlt31;
    traceMaskY = ~mlt32 & traceMaskY & mlt31;
    traceMaskZ = ~mlt32 & traceMaskZ & mlt31;
    traceMaskW = ~mlt32 & traceMaskW & mlt31;

    self[0] = ~traceMaskX & (~largestYForX & ((fb(traceX * inverseX) & largestXForX) | (~largestXForX & fb(differenceX * inverseW))) |
                             (fb(element01 * inverseY) & largestYForX)) |
              (fb(sumXZ * inverseZ) & traceMaskX);
    self[1] = ~traceMaskY & (~largestYForY & ((fb(element01 * inverseX) & largestXForY) | (~largestXForY & fb(differenceY * inverseW))) |
                             (fb(traceY * inverseY) & largestYForY)) |
              (fb(sumYZ * inverseZ) & traceMaskY);
    self[2] = ~traceMaskZ & (~largestYForZ & ((fb(sumXZ * inverseX) & largestXForZ) | (~largestXForZ & fb(differenceZ * inverseW))) |
                             (fb(sumYZ * inverseY) & largestYForZ)) |
              (fb(traceZ * inverseZ) & traceMaskZ);
    self[3] = ~traceMaskW & (~largestYForW & ((fb(differenceX * inverseX) & largestXForW) | (~largestXForW & fb(traceW * inverseW))) |
                             (fb(differenceY * inverseY) & largestYForW)) |
              (fb(differenceZ * inverseZ) & traceMaskW);
}
