// name: hkaNURBS::ControlPoint::floor  // src: GUESS (confidence: medium) (each component made whole downward)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>
extern "C" char* hkaNURBS_ControlPoint_ctor(char* a, float b, float c, float d, float e);  // 140cb1e40

namespace {
__forceinline float fix_trunc_adj(float x) {
    int n = (int)x;
    if (n != (int)0x80000000 && (float)n != x)
        x = (float)(n - (_mm_movemask_ps(_mm_unpacklo_ps(_mm_set_ss(x), _mm_set_ss(x))) & 1));
    return x;
}
}

extern "C" char* sub_140cb2120(float* vecIn /* src: GUESS (medium) */, char* out /* src: GUESS (low) */) {
    float w = fix_trunc_adj(vecIn[3]);
    float z = fix_trunc_adj(vecIn[2]);
    float y = fix_trunc_adj(vecIn[1]);
    float x = fix_trunc_adj(vecIn[0]);
    hkaNURBS_ControlPoint_ctor(out, x, y, z, w);
    return out;
}
