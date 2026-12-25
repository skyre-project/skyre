// name: hkaNURBS::ControlPoint::operator-  // src: GUESS (confidence: high) (operator-= on a copy)
#include <intrin.h>

extern "C" void* hkaNURBS_ControlPoint_subtract(void* v, float* p);  // 140cb1ee0

extern "C" void* sub_140cb1fc0(void* a1, void* a2, float* other /* src: GUESS (low) */) {
    __m128 v = *(__m128*)a1;
    void* r = hkaNURBS_ControlPoint_subtract(&v, other);
    *(__m128*)a2 = *(__m128*)r;
    return a2;
}
