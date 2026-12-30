// name: NavMesh::FlipTriangle  // src: GUESS (confidence: medium) (swaps v0/v1 and e0/e1 on a 16-byte triangle entry, swaps flag bits 0 and 1, then refreshes both edge)
// Swaps vertex/edge pairs and bit flags on a 16-byte navmesh triangle entry.
#include <stdint.h>

namespace {
// Struct_1411e0d70_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411e0d70_a1 {
    unsigned char _pad_0[0x28];
    void* triangles;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411e0d70_a1) == 0x30, "Struct_1411e0d70_a1 layout");
}

extern "C" void BSNavmeshTriangle_SetEdgeCover(void* a1, unsigned short slot, unsigned short count, unsigned char flagA, unsigned char flagB);  // 1411fe0d0

namespace {
struct Entry {
    uint16_t v0;
    uint16_t v1;
    uint16_t v2;
    uint16_t e0;
    uint16_t e1;
    uint16_t e2;
    uint32_t flags;
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_1411e0d70(Struct_1411e0d70_a1* table /* src: GUESS (low) */, uint16_t index /* src: GUESS (low) */) {
    Entry* p = (Entry*)((char*)table->triangles + ((size_t)index << 4));
    uint32_t flags = p->flags;

    uint16_t firstVertex = p->v0;
    p->v0 = p->v1;
    p->v1 = firstVertex;

    uint16_t firstEdge = p->e0;
    p->e0 = p->e1;
    p->e1 = firstEdge;

    bool firstFlag = (flags & 1) != 0;
    bool secondFlag = ((flags >> 1) & 1) != 0;

    uint32_t newFlags = firstFlag ? (flags | 2) : (flags & ~2u);
    newFlags = secondFlag ? (newFlags | 1) : (newFlags & ~1u);
    p->flags = newFlags;

    if ((newFlags & 0x0FFF0000u) > 0) {
        uint16_t secondFlags = newFlags >> 16;
        uint16_t firstFlags = newFlags >> 22;
        BSNavmeshTriangle_SetEdgeCover(p, 0, firstFlags & 0xF, (firstFlags & 0x20) > 0, (firstFlags & 0x10) > 0);
        BSNavmeshTriangle_SetEdgeCover(p, 1, secondFlags & 0xF, (secondFlags & 0x20) > 0, (secondFlags & 0x10) > 0);
    }
}
