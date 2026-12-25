// name: CopyMaskedEntries  // src: GUESS (confidence: medium) (loops over five mask bits, copying each entry and setting the matching dst bitfield flag; no class c)
// sub_140e53ae0: conditionally copies 5 masked 16-byte entries from src to dst+0x7C and updates bitfield at dst+0xCC.
#include <stdint.h>

namespace {
struct Entry {
    uint32_t a;
    uint32_t b;
    uint32_t c;
    uint8_t d;
};

struct Src {
    Entry e[5];
    uint8_t mask;
};

struct Dst {
    char pad[0x7C];
    Entry e[5];
    uint8_t b0 : 1;
    uint8_t b1 : 1;
    uint8_t b2 : 1;
    uint8_t b3 : 1;
    uint8_t b4 : 1;
};
}

extern "C" void sub_140e53ae0(Dst* dst, const Src* src) {
    if (src->mask & 1) {
        dst->b0 = 1;
        dst->e[0].a = src->e[0].a;
        dst->e[0].b = src->e[0].b;
        dst->e[0].c = src->e[0].c;
        dst->e[0].d = src->e[0].d;
    }
    if (src->mask & 2) {
        dst->b1 = 1;
        dst->e[1].a = src->e[1].a;
        dst->e[1].b = src->e[1].b;
        dst->e[1].c = src->e[1].c;
        dst->e[1].d = src->e[1].d;
    }
    if (src->mask & 4) {
        dst->b2 = 1;
        dst->e[2].a = src->e[2].a;
        dst->e[2].b = src->e[2].b;
        dst->e[2].c = src->e[2].c;
        dst->e[2].d = src->e[2].d;
    }
    if (src->mask & 8) {
        dst->b3 = 1;
        dst->e[3].a = src->e[3].a;
        dst->e[3].b = src->e[3].b;
        dst->e[3].c = src->e[3].c;
        dst->e[3].d = src->e[3].d;
    }
    if (src->mask & 0x10) {
        dst->b4 = 1;
        dst->e[4].a = src->e[4].a;
        dst->e[4].b = src->e[4].b;
        dst->e[4].c = src->e[4].c;
        dst->e[4].d = src->e[4].d;
    }
}
