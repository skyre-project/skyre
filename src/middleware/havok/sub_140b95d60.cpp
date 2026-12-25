// name: hkpMoppObbVirtualMachine::initQuery  // src: GUESS (confidence: medium) (sub_140b95510 calls it before it runs the code)
// Turns a box, which may be turned, and a radius into the units of a MOPP.
#include "havok_mopp_machine.h"
#include "havok_simd.h"

namespace {
struct Machine {  // hkpMoppObbVirtualMachine  src: SHAPE
    unsigned char _pad_0[0x20];
    int high[4];                        // 20  of the box around the box
    int low[4];                         // 30
    int center[3];                      // 40
    int radius;                         // 4C  of the sphere around it
    unsigned char _pad_50[8];
    const hkpMoppCode* code;  // 58
};
struct Query {  // the upper halves of the same  src: SHAPE
    int high[4];                        // 00
    int low[4];                         // 10
    int center[3];                      // 20
    int radius;                         // 2C
    unsigned long long state[3];        // 30
};
}

extern "C" void sub_140b95d60(Machine* self, const __m128* halfExtents, const clib::hkTransformf* transform, const float* margin, Query* query) {
    using namespace hksimd;
    const __m128* columns = (const __m128*)transform;
    const __m128 x = Abs(_mm_mul_ps(Splat<0>(*halfExtents), columns[0]));
    const __m128 y = Abs(_mm_mul_ps(Splat<1>(*halfExtents), columns[1]));
    const __m128 z = Abs(_mm_mul_ps(Splat<2>(*halfExtents), columns[2]));
    const __m128 extents = _mm_add_ps(_mm_add_ps(_mm_add_ps(y, x), z), _mm_set1_ps(*margin));
    float low[4], high[4];
    _mm_storeu_ps(low, _mm_add_ps(Negate(extents), columns[3]));
    _mm_storeu_ps(high, _mm_add_ps(extents, columns[3]));

    const float* info = (const float*)&self->code->info;  // the offset and the scale
    for (int i = 0; i < 3; ++i) {
        self->low[i] = (int)((low[i] - info[i]) * info[3]) - 1;
        self->high[i] = (int)((high[i] - info[i]) * info[3]) + 1;
        self->center[i] = (self->high[i] + self->low[i]) >> 1;
    }
    self->radius = (int)((Sqrt(Dot3(*halfExtents, *halfExtents)) + *margin) * info[3]) + 1;
    for (int i = 0; i < 3; ++i) {
        query->low[i] = self->low[i] >> 16;
        query->high[i] = (self->high[i] >> 16) + 1;
        query->center[i] = self->center[i] >> 16;
    }
    query->radius = (self->radius >> 16) + 1;
    for (unsigned long long& state : query->state) state = 0;
}
