// name: hkgpMesh::ExternShape::getSupportingVertex  // src: LE_MAP (matching code,  vtable slot of hkgpMesh::ExternShape, vtbl_141a98f50 slot 9)
// sub_141154050: picks the vertex of the shape with the largest dot product along the given direction, writes it to the
// output and returns twice its index. The output's w lane gets the index OR'd into the float bits 0x3F000000.
#include "types/hkgpMesh__ExternShape.h"

#include <cstddef>
#include <intrin.h>
#include <xmmintrin.h>

namespace {
// Struct_141154050_vec4: one hkVector4f of the vertex list; the w lane is the index written by this function; src: SHAPE (class not known)
struct alignas(16) Struct_141154050_vec4 {
    float x;                            // 00
    float y;                            // 04
    float z;                            // 08
    unsigned int wBits;                 // 0C  input w is unused; output holds index | 0x3F000000
};
static_assert(sizeof(Struct_141154050_vec4) == 0x10, "Struct_141154050_vec4 layout");

// Struct_141154050_points: the part of the shape this function reads (vertex array and count); src: SHAPE (only the fields it uses; no class identity known here)
struct Struct_141154050_points {
    unsigned char _pad_0[0x8];
    Struct_141154050_vec4* vertices;    // 08  src: SHAPE (array of hkVector4f)
    int count;                          // 10
    unsigned char _pad_14[0x4];
};
static_assert(offsetof(Struct_141154050_points, vertices) == 0x8, "Struct_141154050_points::vertices offset");
static_assert(offsetof(Struct_141154050_points, count) == 0x10, "Struct_141154050_points::count offset");
static_assert(sizeof(Struct_141154050_points) == 0x18, "Struct_141154050_points layout");

// Dot product of the x, y, z lanes with the direction, summed in the same order retail uses; src: GUESS (confidence: high) (the SSE dot product the function inlines)
__forceinline float DotXYZ(const Struct_141154050_vec4& v, float dx, float dy, float dz) {
    const float xy = (v.y * dy) + (v.x * dx);
    return (v.z * dz) + xy;
}
}  // namespace

extern "C" long long sub_141154050(
    hkgpMesh__ExternShape* self /* src: GUESS (high) */,
    const Struct_141154050_vec4* direction /* src: GUESS (high) */,
    Struct_141154050_vec4* out /* src: GUESS (high) */) {
    const float dx = direction->x;
    const float dy = direction->y;
    const float dz = direction->z;
    const Struct_141154050_vec4* vertices = (Struct_141154050_vec4*)self->unk08;
    const int count = self->unk10;

    int best = 0;
    float bestDot = DotXYZ(vertices[0], dx, dy, dz);
    for (int i = 1; i < count; ++i) {
        const float dot = DotXYZ(vertices[i], dx, dy, dz);
        if (dot > bestDot) {
            bestDot = dot;
            best = i;
        }
    }

    _mm_store_ps(&out->x, _mm_load_ps(&vertices[best].x));
    out->wBits = (unsigned int)best | 0x3F000000u;
    return 2LL * best;
}
