// name: HasTriangle  // src: GUESS (confidence: medium) (what it does; nothing calls it directly)
// Whether one of the listed triangles joins three vertices, in any order.
#include <stddef.h>
#include "types/_hk.h"

namespace {
struct Triangle {  // hkGeometry::Triangle
    int vertices[3];                    // 00
    int material;                       // 0C
};
struct TriangleOwner {  // only the field that is used here
    unsigned char unk00[0x40];            // 00
    clib::hkArrayOf<Triangle> triangles;  // 40
};
static_assert(offsetof(TriangleOwner, triangles) == 0x40, "TriangleOwner layout");
}  // namespace

extern "C" bool sub_14110d380(const TriangleOwner* self, const clib::hkArrayOf<int>* triangleIndices, int a, int b, int c) {
    const auto isOneOfThem = [=](int vertex) { return vertex == a || vertex == b || vertex == c; };
    const int count = triangleIndices->size;
    for (int i = 0; i < count; ++i) {
        const int* vertices = self->triangles.items[triangleIndices->items[i]].vertices;
        if (isOneOfThem(vertices[0]) && isOneOfThem(vertices[1]) && isOneOfThem(vertices[2])) return true;
    }
    return false;
}
