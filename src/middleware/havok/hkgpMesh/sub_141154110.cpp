// name: hkgpMesh::TriangleShape::getSupportingVertex  // src: LE_MAP (matched by vtable slot 0x2 of hkgpMesh::TriangleShape in matching code, ; FO4 name agrees)
// sub_141154110: picks the corner of a triangle that lies furthest along a direction and writes its position to the output;
// the corner index goes into the output's w word and is also returned (retail leaves it in RAX).
#include "types/hkgpMesh__TriangleShape.h"

#include <cstddef>
#include <xmmintrin.h>

namespace {
// The 16-byte vector of the signature (hkVector4f); the w word is an integer here because the output stores an index in it; src: SHAPE (no project header is included)
struct alignas(16) Struct_141154110_vector4 {
    float x;                            // 00
    float y;                            // 04
    float z;                            // 08
    unsigned int wBits;                 // 0C
};
static_assert(sizeof(Struct_141154110_vector4) == 0x10, "Struct_141154110_vector4 layout");

// One corner of the triangle; its position is 16-byte aligned at 0x20; src: SHAPE (class not known)
struct alignas(16) Struct_141154110_corner {
    unsigned char _pad_0[0x20];
    Struct_141154110_vector4 position;  // 20
};
static_assert(sizeof(Struct_141154110_corner) == 0x30, "Struct_141154110_corner layout");
static_assert(offsetof(Struct_141154110_corner, position) == 0x20, "Struct_141154110_corner::position offset");

// The three corners of the triangle; src: SHAPE (class not known)
struct Struct_141154110_corners {
    unsigned char _pad_0[0x10];
    Struct_141154110_corner* corner[3];  // 10
};
static_assert(sizeof(Struct_141154110_corners) == 0x28, "Struct_141154110_corners layout");

// Dot product of the x, y, z parts of a corner position and a direction, summed in the same order as retail; src: GUESS (high) (helper)
__forceinline float DotXYZ(const Struct_141154110_vector4* v, const Struct_141154110_vector4* d) {
    const float px = v->x * d->x;
    const float py = v->y * d->y;
    const float pz = v->z * d->z;
    return pz + (py + px);
}
}

extern "C" long long sub_141154110(hkgpMesh__TriangleShape* self /* src: GUESS (high) */,
                                   const Struct_141154110_vector4* direction /* src: GUESS (high) */,
                                   Struct_141154110_vector4* supportingVertex /* src: GUESS (high) */) {
    Struct_141154110_corners* corners = (Struct_141154110_corners*)self->unk08;
    const float d0 = DotXYZ(&corners->corner[0]->position, direction);
    const float d1 = DotXYZ(&corners->corner[1]->position, direction);
    const float d2 = DotXYZ(&corners->corner[2]->position, direction);

    // index of the corner with the largest dot product; src: GUESS (high) (the comparisons as retail makes them)
    int index;
    if (!(d0 > d1)) {
        index = (d1 > d2) ? 1 : 2;
    } else {
        index = (d0 > d2) ? 0 : 2;
    }

    const Struct_141154110_corner* chosen = corners->corner[index];
    _mm_store_ps(&supportingVertex->x, _mm_load_ps(&chosen->position.x));
    supportingVertex->wBits = static_cast<unsigned int>(index) | 0x3F000000u;
    return index;
}
