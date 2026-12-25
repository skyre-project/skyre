// name: NiHalfSpaceBV::TestSeparation  // src: GUESS (confidence: low) (name inferred from the NiHalfSpaceBV class and the two-plane test; no RTTI or symbol here)
// sub_140f3a3c0: tests two half-spaces (planes) for overlap with a segment-like test; returns true when the pair is not
// separated, using the angle between the two normals and the signed distance of point a5 from plane a2 along a1.

#include <cstddef>

namespace {
// The plane of a NiHalfSpaceBV: a normal and a distance; src: SHAPE (plane view, class not known)
struct Struct_140f3a3c0_plane {
    float _pad0[2];                     // 00
    float normal[3];                    // 08  unit normal x, y, z
    float distance;                     // 14
};
static_assert(sizeof(Struct_140f3a3c0_plane) == 0x18, "Struct_140f3a3c0_plane layout");
static_assert(offsetof(Struct_140f3a3c0_plane, normal) == 0x08, "normal offset");
static_assert(offsetof(Struct_140f3a3c0_plane, distance) == 0x14, "distance offset");
}

extern "C" bool sub_140f3a3c0(
    float extent /* src: GUESS (confidence: low) (scales the signed distance of the second point) */,
    Struct_140f3a3c0_plane* planeA /* src: GUESS (high) */,
    float* pointA /* src: GUESS (high) */,
    Struct_140f3a3c0_plane* planeB /* src: GUESS (high) */,
    float* pointB /* src: GUESS (high) */) {
    const float* na = planeA->normal;
    const float* nb = planeB->normal;

    // Normals nearly opposite: the planes face each other and need the distance test below.
    const float dot = (na[1] * nb[1] + na[0] * nb[0]) + na[2] * nb[2];
    if (dot > -0.99999899f)
        return true;

    const float distA = planeA->distance;
    if (distA <= -planeB->distance)
        return true;

    // Signed distance of pointB from the line through pointA along planeA's normal.
    const float offset = ((pointB[1] - pointA[1]) * na[1] + (pointB[0] - pointA[0]) * na[0]) + (pointB[2] - pointA[2]) * na[2];
    return offset > 0.0f && (offset * extent - planeB->distance) >= distA;
}
