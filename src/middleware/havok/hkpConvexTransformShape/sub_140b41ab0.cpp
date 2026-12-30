// name: hkpConvexTransformShape::getCentreImpl  // src: HAVOK_SDK (vtable slot 0x11 of hkpConvexTransformShape, declared by hkpConvexShape: void getCentreImpl(void* centreOut))
// Calls vfunc 0x88 on a1->+0x30, then transforms *a2 by columns at a1+0x40..0x70 in place.
#include "types/hkpConvexTransformShape.h"
#include <intrin.h>

namespace {
// Struct_140b41ab0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b41ab0_self {
    unsigned char _pad_0[0x50];
    unsigned char columnY[0x10];          // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char columnZ[0x10];          // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char translation[0x8];           // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b41ab0_self) == 0x78, "Struct_140b41ab0_self layout");
}

extern "C" long long sub_140b41ab0(hkpConvexTransformShape* self, void* vertex /* src: GUESS (medium) */) {
    char* o = (char*)self->childShape.childShape;
    long long result = (*(long long (**)(void*))(*(char**)o + 0x88))(o);
    __m128 p = *(__m128*)vertex;
    __m128 r = _mm_add_ps(
        _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(p, p, 0x55), *(__m128*)((Struct_140b41ab0_self*)self)->columnY),
            _mm_mul_ps(_mm_shuffle_ps(p, p, 0x00), *(__m128*)&self->transform)),
        _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(p, p, 0xAA), *(__m128*)((Struct_140b41ab0_self*)self)->columnZ),
            *(__m128*)((Struct_140b41ab0_self*)self)->translation));
    *(__m128*)vertex = r;
    return result;
}
