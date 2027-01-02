// name: hkpConvexTransformShape::getCentreImpl  // src: HAVOK_SDK (vtable slot 0x11 of hkpConvexTransformShape, declared by hkpConvexShape: void getCentreImpl(void* centreOut))
// Calls vfunc 0x88 on a1->+0x30, then transforms *a2 by columns at a1+0x40..0x70 in place.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkpConvexTransformShape.h"
#include <intrin.h>

extern "C" long long sub_140b41ab0(hkpConvexTransformShape* self, void* vertex /* src: GUESS (medium) */) {
    char* o = (char*)self->childShape.childShape;
    long long result = (*(long long (**)(void*))(*(char**)o + 0x88))(o);
    __m128 p = *(__m128*)vertex;
    __m128 r = _mm_add_ps(
        _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(p, p, 0x55), *(__m128*)&self->transform.rotation.col1),
            _mm_mul_ps(_mm_shuffle_ps(p, p, 0x00), *(__m128*)&self->transform)),
        _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(p, p, 0xAA), *(__m128*)&self->transform.rotation.col2),
            *(__m128*)&self->transform.translation));
    *(__m128*)vertex = r;
    return result;
}
