// name: hkaNURBS::ControlPoint::abs  // src: GUESS (confidence: high) (the absolute values of the four components)
// sub_140cb20d0: abs() four floats from a1 and forward to sub_140cb1e40(a2, ...); returns a2
#include <math.h>

extern "C" char* hkaNURBS_ControlPoint_ctor(char* a, float b, float c, float d, float e);  // 140cb1e40

extern "C" __int64 sub_140cb20d0(float* vecIn /* src: GUESS (medium) */, __int64 ctrlOut /* src: GUESS (medium) */) {
    hkaNURBS_ControlPoint_ctor((char*)ctrlOut, fabsf(vecIn[0]), fabsf(vecIn[1]), fabsf(vecIn[2]), fabsf(vecIn[3]));
    return ctrlOut;
}
