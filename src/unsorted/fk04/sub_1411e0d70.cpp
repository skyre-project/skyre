// name: NavMesh::FlipTriangle  // src: GUESS (confidence: medium) (swaps v0/v1 and e0/e1 on a 16-byte triangle entry, swaps flag bits 0 and 1, then refreshes both edge)
// Swaps vertex/edge pairs and bit flags on a 16-byte navmesh triangle entry.
#include <stdint.h>

namespace {
// Struct_1411e0d70_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411e0d70_a1 {
    unsigned char _pad_0[0x28];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_1411e0d70_a1) == 0x30, "Struct_1411e0d70_a1 layout");
}

extern "C" void sub_1411fe0d0(void* a1, unsigned short a2, unsigned short a3, unsigned char a4, unsigned char a5);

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

extern "C" void sub_1411e0d70(Struct_1411e0d70_a1* a1, uint16_t a2) {
    Entry* p = (Entry*)((char*)a1->unk28 + ((size_t)a2 << 4));
    uint32_t flags = p->flags;

    uint16_t v0 = p->v0;
    p->v0 = p->v1;
    p->v1 = v0;

    uint16_t e0 = p->e0;
    p->e0 = p->e1;
    p->e1 = e0;

    bool b0 = (flags & 1) != 0;
    bool b1 = ((flags >> 1) & 1) != 0;

    uint32_t newFlags = b0 ? (flags | 2) : (flags & ~2u);
    newFlags = b1 ? (newFlags | 1) : (newFlags & ~1u);
    p->flags = newFlags;

    if ((newFlags & 0x0FFF0000u) > 0) {
        uint16_t f0 = newFlags >> 16;
        uint16_t f1 = newFlags >> 22;
        sub_1411fe0d0(p, 0, f1 & 0xF, (f1 & 0x20) > 0, (f1 & 0x10) > 0);
        sub_1411fe0d0(p, 1, f0 & 0xF, (f0 & 0x20) > 0, (f0 & 0x10) > 0);
    }
}
