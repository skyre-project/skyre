// name: hkpCompressedMeshShape::Chunk::getVertices  // src: GUESS (confidence: medium) (the corners of a chunk are offsets in steps of the error)
// Works out the corners of a chunk in the space of the mesh.
#include "havok_object.h"
#include "havok_simd.h"

namespace {
struct Chunk {  // hkpCompressedMeshShape::Chunk  src: HAVOK_SDK
    clib::hkVector4f offset;                   // 00
    clib::hkArrayOf<unsigned short> vertices;  // 10  three numbers for each
};
}

extern "C" void hkVector4_setTransformedPos_a7390(__m128* result, const clib::hkQsTransformf* transform, const __m128* point);  // 140aa7390: hkVector4::setTransformedPos

extern "C" void sub_1410e6a40(const Chunk* self, float error, const clib::hkQsTransformf* transform, clib::hkArrayOf<__m128>* vertices) {
    const int count = self->vertices.size / 3;
    const int capacity = vertices->capacityAndFlags & havok::kArrayCapacityMask;
    if (capacity < count)
        hkArrayUtil_reserve(havok::ContainerHeap(), vertices, count < 2 * capacity ? 2 * capacity : count, (int)sizeof(__m128));
    vertices->size = count;
    for (int i = 0; i < self->vertices.size; i += 3) {
        const unsigned short* steps = &self->vertices.items[i];
        __m128 vertex = _mm_setr_ps((float)steps[0], (float)steps[1], (float)steps[2], 0.0f);
        vertex = _mm_add_ps(_mm_mul_ps(vertex, _mm_set1_ps(error)), hksimd::Vec(self->offset));
        hkVector4_setTransformedPos_a7390(&vertex, transform, &vertex);
        vertices->items[i / 3] = vertex;
    }
}
