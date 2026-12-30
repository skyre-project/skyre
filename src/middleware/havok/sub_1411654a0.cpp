// name: hkGskToi_ProcessAlongLine  // src: GUESS (confidence: low) (takes the vector from the point at +0x30 to the one at +0x40 and calls sub_141165da0 with both)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1411654a0: builds v9=a1[3], v10=a1[4]-a1[3] and forwards 11 args to sub_141165da0
#include <intrin.h>

namespace {
// Struct_1411654a0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411654a0_a1 {
    unsigned char _pad_0[0x20];
    void* tree;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1411654a0_a1) == 0x28, "Struct_1411654a0_a1 layout");
}

extern "C" long long hkKdTree_CastRay(void*, void*, void*, void*, void*, void*, void*, float, float, float, long long);  // 141165da0

struct Opaque_1411654a0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_1411654a0_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_1411654a0(__m128* gskInput /* src: GUESS (medium) */, Opaque_1411654a0_a2* origin /* src: GUESS (medium) */, Opaque_1411654a0_a3* direction /* src: GUESS (medium) */, float value0 /* src: GUESS (low) */, float value1 /* src: GUESS (low) */, float tolerance /* src: GUESS (medium) */, long long collector /* src: GUESS (medium) */) {
    __m128 pathStart = gskInput[3];
    __m128 pathDirection = _mm_sub_ps(gskInput[4], gskInput[3]);
    return hkKdTree_CastRay(*(void**)gskInput, *(void**)gskInput, ((Struct_1411654a0_a1*)gskInput)->tree, &pathDirection, &pathStart, origin, direction, value0, value1, tolerance, collector);
}
