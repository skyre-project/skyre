// name: hkpTriangleShape::convertVertexIdsToVerticesImpl  // src: LE_MAP (?convertVertexIdsToVerticesImpl@hkpTriangleShape@@UBEXPBGHPAVhkpCdVertex@@@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// Writes the corner positions for a list of vertex ids. Ids 0 to 2 are the triangle's corners, the next ones the same
// corners on the far side of an extruded triangle. The id is kept in w, where the bits 0x3F000000 make it a valid float.
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
struct TriangleShape {  // hkpTriangleShape
    char unk00[0x30];
    __m128 vertices[3];                 // 30
    __m128 extrusion;                   // 60
};
}

extern "C" const float DAT_1420c2ec8[];  // by id: 1 for a corner on the far side, else 0
extern "C" const int DAT_1420c2ef8[];  // by id: the corner's index

extern "C" void sub_140b43d10(const TriangleShape* self, const unsigned short* ids, int count, __m128* positions) {
    for (int i = 0; i < count; ++i) {
        unsigned id = ids[i];
        __m128 corner = self->vertices[g_hkpTriangleShape_convertVertexIdsToVerticesImpl_data_2[id]];
        __m128 offset = _mm_mul_ps(_mm_set1_ps(g_hkpTriangleShape_convertVertexIdsToVerticesImpl_data[id]), self->extrusion);
        positions[i] = _mm_add_ps(offset, corner);
        positions[i].m128_u32[3] = id | 0x3F000000;
    }
}
