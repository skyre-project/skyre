// name: hkaNURBS::ControlPoint::abs  // src: GUESS (confidence: high) (the absolute values of the four components)
// sub_140cb20d0: abs() four floats from a1 and forward to sub_140cb1e40(a2, ...); returns a2
#include <math.h>

extern "C" char* hkaNURBS_ControlPoint_ctor(char* a, float b, float c, float d, float e);  // 140cb1e40

extern "C" __int64 sub_140cb20d0(float* a1, __int64 a2) {
    hkaNURBS_ControlPoint_ctor((char*)a2, fabsf(a1[0]), fabsf(a1[1]), fabsf(a1[2]), fabsf(a1[3]));
    return a2;
}
