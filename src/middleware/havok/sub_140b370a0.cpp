// name: hkpBoxShape::convertVertexIdsToVerticesImpl  // src: LE_MAP (?convertVertexIdsToVerticesImpl@hkpBoxShape@@UBEXPBGHPAVhkpCdVertex@@@Z, matched by vtable slot 0xf of hkpBoxShape)
// The corners of the box with the given numbers: the half extents with the signs of the corner.
#include "havok_shapes.h"
#include "types/hkpBoxShape.h"
#include "global_names.h"  // global names

extern "C" const __m128 DAT_1419e6c70[8];  // the signs of the coordinates of each corner

extern "C" void sub_140b370a0(const hkpBoxShape* self, const uint16_t* ids, int numIds, clib::hkVector4f* vertices) {
    for (int i = 0; i < numIds; ++i) {
        const unsigned int id = ids[i];
        hksimd::Vec(vertices[i]) = _mm_mul_ps(FloatTable_1[id], hksimd::Vec(self->halfExtents));
        havok::VertexId(vertices[i]) = id | havok::kVertexIdTag;
    }
}
