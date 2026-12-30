// name: hkaNURBS::ControlPoint::operator*  // src: GUESS (confidence: medium) (sub_140cb1f30, the scaling in place, on a copy)
#include <intrin.h>

extern "C" __m128* hkaNURBS_ControlPoint_multiply(__m128* p, double d);  // 140cb1f30

// Copies *pointIn to a stack temp, calls sub_140cb1f30 on it, stores the result into *a2, returns a2.
extern "C" __m128* sub_140cb2000(__m128* pointIn /* src: GUESS (high) */, __m128* out /* src: GUESS (low) */, double scale /* src: GUESS (medium) */) {
    __m128 v = *pointIn;
    __m128 r = *hkaNURBS_ControlPoint_multiply(&v, scale);
    *out = r;
    return out;
}
