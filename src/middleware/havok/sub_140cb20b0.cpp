// name: hkaNURBS::ControlPoint::length  // src: GUESS (confidence: high) (the root of the squared length sub_140cb20a0)
// sub_140cb20b0: calls sub_140cb20a0(a) and returns sqrtf of its float result.
#include <math.h>
#include <intrin.h>
extern "C" void sub_140cb20a0(char* a);
extern "C" float sub_140cb20b0(char* a) {
    float r = ((float (*)(char*))sub_140cb20a0)(a);
    return sqrtf(r);
}
