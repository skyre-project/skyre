// name: hkpConvexTranslateShape::convertVertexIdsToVerticesImpl  // src: HAVOK_SDK (vtable slot 0xf of hkpConvexTranslateShape, declared by hkpConvexShape: void convertVertexIdsToVerticesImpl(void* ids, std::int32_t numIds, hkpCdVertex* vertixArrayOut))
// The vertices of the child with the given numbers, moved by the translation. The numbers in the w lanes stay.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "havok_shapes.h"
#include "types/hkpConvexTranslateShape.h"

using namespace hksimd;

extern "C" void sub_140b421c0(const hkpConvexTranslateShape* self, const uint16_t* ids, int numIds, clib::hkVector4f* vertices) {
    havok::Calls(self->childShape.childShape).convertVertexIdsToVerticesImpl(ids, numIds, vertices);
    for (int i = 0; i < numIds; ++i) Vec(vertices[i]) = _mm_add_ps(Vec(vertices[i]), Vec(self->translation));
}
