// name: hkpNiTriStripsShape::IsDegenerate  // src: GUESS (confidence: medium) (two corners of the triangle are the same vertex)
// Whether a triangle has the same vertex twice. The upper bits of its key are the number of the geometry, the lower ones the number of
// the triangle, counted through all strips.
#include <stddef.h>
#include "types/NiTriStripsData.h"
extern "C" const unsigned short* NiTriStripsData_GetStripLists(const NiTriStripsData* geometry);  // 140f18fb0: the vertex numbers of all strips

namespace {
struct Part {
    const NiTriStripsData* geometry;    // 00
    void* unk08;                        // 08
};
struct TriStripsShape {
    unsigned char unk00[0xB0];          // 00
    const Part* parts;                  // B0
};
static_assert(offsetof(TriStripsShape, parts) == 0xB0, "TriStripsShape layout");
}  // namespace

extern "C" bool sub_1410843d0(const TriStripsShape* self, unsigned int key) {
    constexpr int kTriangleBits = 20;
    const NiTriStripsData* geometry = self->parts[key >> kTriangleBits].geometry;
    unsigned int triangle = key & ((1u << kTriangleBits) - 1);

    const unsigned short numStrips = geometry->strips;
    const unsigned short* vertices = NiTriStripsData_GetStripLists(geometry);
    const auto* stripLengths = (const unsigned short*)geometry->pusStripLengths;
    for (unsigned short strip = 0; strip < numStrips; ++strip) {
        const unsigned int numTriangles = stripLengths[strip] - 2;
        if (triangle < numTriangles) break;
        vertices += stripLengths[strip];
        triangle -= numTriangles;
    }
    const unsigned short* corners = &vertices[triangle];
    return corners[0] == corners[1] || corners[0] == corners[2] || corners[1] == corners[2];
}
