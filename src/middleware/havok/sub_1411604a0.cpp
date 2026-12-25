// name: hkKdTree_buildLeaf  // src: GUESS (confidence: low) (writes a kd-tree node of the layout hkKdTreeAabbQueryUtils::queryAabbInternal, sub_14115ac20, reads: a leaf of one primitive)
// sub_1411604a0: makes node `nodeIndex` a leaf that holds one primitive, and copies that primitive into the tree's
// primitive array at the same place.
#include <intrin.h>

namespace {
struct Struct_1411604a0_node {
    unsigned int firstPrimitive;        // 00  bit 31 clear: a leaf
    int primitiveCount;                 // 04
};
static_assert(sizeof(Struct_1411604a0_node) == 0x8, "Struct_1411604a0_node layout");

struct Struct_1411604a0_primitive {
    __m128 unk00;                       // 00  the box in 16-bit numbers and the key (see sub_14115ac20)
    __m128 unk10;                       // 10
};
static_assert(sizeof(Struct_1411604a0_primitive) == 0x20, "Struct_1411604a0_primitive layout");

const unsigned int kLeafIndexMask = 0x7FFFFFFF;
}

extern "C" void sub_1411604a0(Struct_1411604a0_node* nodes /* src: GUESS (high) */, const Struct_1411604a0_primitive* source /* src: GUESS (medium) */,
                              Struct_1411604a0_primitive* primitives /* src: GUESS (medium) */, int nodeIndex /* src: GUESS (high) */,
                              int primitive /* src: GUESS (high) */) {
    Struct_1411604a0_node leaf;
    leaf.firstPrimitive = primitive & kLeafIndexMask;
    leaf.primitiveCount = 1;
    nodes[nodeIndex] = leaf;
    primitives[primitive] = source[primitive];
}
