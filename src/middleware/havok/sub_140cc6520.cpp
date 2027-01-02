// name: Polytope::initFromSimplex  // src: GUESS (confidence: low) (the expanding polytope of the penetration depth search, hkCalcMultiPenetrationDepth 140cc4de0 (LE_MAP), starts from the four points of the final simplex)
// sub_140cc6520: makes the four points of a simplex (each with the support points on the two shapes) the first vertices of
// the polytope, then builds its first four faces.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include <xmmintrin.h>

namespace {
struct Struct_140cc6520_vertex {  // a vertex of the polytope  src: GUESS (confidence: medium)
    __m128 point;                       // 00 on the difference of the shapes
    __m128 supportA;                    // 10 on shape A
    __m128 supportB;                    // 20 on shape B
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
};
static_assert(sizeof(Struct_140cc6520_vertex) == 0x40, "Struct_140cc6520_vertex layout");

struct Struct_140cc6520_polytope {  // the start of the polytope, as far as it is set here
    unsigned long long unk00;           // 00
    int numVertices;                    // 08
    int unk0C;                          // 0C
    unsigned char _pad_10[0x10];
    Struct_140cc6520_vertex vertices[4];  // 20
};
static_assert(sizeof(Struct_140cc6520_polytope) == 0x120, "Struct_140cc6520_polytope layout");

typedef Struct_140cc6520_polytope Polytope;
}  // namespace

extern "C" void hkGskPolytope_InitTetrahedron(Polytope* polytope);  // 140cc8d50: the first four faces of the polytope  src: GUESS (medium)

extern "C" void sub_140cc6520(Polytope* polytope /* src: GUESS (high) */, const __m128* simplexA /* src: GUESS (medium) */,
                              const __m128* simplexB /* src: GUESS (medium) */, const __m128* points /* src: GUESS (medium) */) {
    polytope->numVertices = 4;
    for (int i = 0; i < 4; ++i) {
        polytope->vertices[i].supportA = simplexA[i];
        polytope->vertices[i].supportB = simplexB[i];
        polytope->vertices[i].point = points[i];
        polytope->vertices[i].unk30 = 0;
    }
    hkGskPolytope_InitTetrahedron(polytope);
    polytope->unk0C = 0;
}
