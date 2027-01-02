// name: hkpConvexTransformShape::convertVertexIdsToVerticesImpl  // src: HAVOK_SDK (vtable slot 0xf of hkpConvexTransformShape, declared by hkpConvexShape: void convertVertexIdsToVerticesImpl(void* ids, std::int32_t numIds, hkpCdVertex* vertixArrayOut))
// The vertices of the child with the given numbers, moved by the transform. The numbers in the w lanes stay.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "havok_shapes.h"
#include "types/hkpConvexTransformShape.h"

using namespace hksimd;

extern "C" void sub_140b419f0(const hkpConvexTransformShape* self, const uint16_t* ids, int numIds, clib::hkVector4f* vertices) {
    havok::Calls(self->childShape.childShape).convertVertexIdsToVerticesImpl(ids, numIds, vertices);
    const clib::hkTransformf transform = self->transform;
    int i = numIds - 1;
    do {  // there is always at least one
        const __m128 vertex = Vec(vertices[i]);
        Vec(vertices[i]) = WithW(TransformPoint(transform, vertex), vertex);
    } while (--i >= 0);
}
