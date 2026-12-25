// name: SolveClampedQuadraticStepTime  // src: GUESS (confidence: low) (solves a quadratic discriminant for a root, clamps to maxT, and picks the smaller candidate; no call)
// Clamped quadratic-root step solver (SkyrimSE sub_14120ff80): float args, float result in xmm0.
#include <windows.h>
#include <intrin.h>
#include <math.h>

extern "C" float sub_14120ff80(float maxT /* src: GUESS (low) */, float target /* src: GUESS (low) */, float divisor /* src: GUESS (low) */, float speed /* src: GUESS (low) */, float coeff /* src: GUESS (low) */, float accel /* src: GUESS (low) */, float dir /* src: GUESS (low) */) {
    float t = fabsf(dir) * speed;  // src: GUESS (low)
    float result = maxT;  // src: GUESS (medium)
    if (t < maxT) {
        float rootT = 0.0f;  // src: GUESS (low)
        float firstRoot = 0.0f;  // src: GUESS (low)
        unsigned fmax_bits = 0x7F7FFFFFu;
        float fltMax = *(float*)&fmax_bits;  // src: GUESS (medium)
        // Guard: only solve when t is below FLT_MAX (keeps the sign flip well-defined).
        float bSigned = (t < fltMax) ? -coeff : coeff;  // src: GUESS (low)
        if (fabsf(bSigned) >= 5.0f) {
            float disc = t * t - (bSigned + bSigned) * accel;  // src: GUESS (low)
            if (disc >= 0.0f) {
                rootT = t;
                firstRoot = (t - _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(disc)))) / bSigned;
                rootT = t - bSigned * firstRoot;
            }
        }
        if (dir <= 0.0f)
            speed = -speed;
        float dist = fabsf(speed - target) / divisor;  // src: GUESS (low)
        float bestT = maxT;  // src: GUESS (low)
        if (firstRoot < dist) {
            float candT = dist * coeff + t;  // src: GUESS (low)
            bestT = (candT < maxT) ? candT : maxT;
        }
        result = (rootT < bestT) ? rootT : bestT;
    }
    return result;
}
