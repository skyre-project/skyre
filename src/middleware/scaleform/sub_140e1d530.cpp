// name: GFxGlyphPathIterator<GArrayPagedLH_POD>::ReadBounds  // src: GUESS (confidence: medium) (reads the four packed numbers of a glyph's box from the paged data)
// sub_140e1d530: decode four 1-2 byte packed values from paged table at a1->+0x18, advance pos at a1+8.
#include <windows.h>

namespace {
// Struct_rdByte_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_rdByte_a1 {
    unsigned char _pad_0[0x18];
    char** unk18;  // 18
};
}

namespace {
// Struct_140e1d530_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e1d530_a1 {
    unsigned char _pad_0[0x8];
    unsigned int position;                 // 08  src: GUESS (low)
    unsigned short minX;               // 0C  src: GUESS (medium)
    unsigned short minY;               // 0E  src: GUESS (medium)
    unsigned short maxX;               // 10  src: GUESS (medium)
    unsigned short maxY;               // 12  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e1d530_a1) == 0x14, "Struct_140e1d530_a1 layout");
}

namespace {
__forceinline int rdByte(char* a1, unsigned int p) {
    char** t = ((Struct_rdByte_a1*)(*(char**)a1))->unk18;
    return *(signed char*)(t[p >> 12] + (p & 0xfff));
}
}

extern "C" unsigned int sub_140e1d530(Struct_140e1d530_a1* self /* src: GUESS (medium) */, unsigned int position /* src: GUESS (medium) */) {
    unsigned int pos = position;
    self->position = position;

    int v = rdByte((char*)self, pos);
    int w = v >> 1;
    unsigned int adv = 1;
    if (v & 1) {
        w = (w & 0x7f) | (rdByte((char*)self, pos + 1) << 7);
        adv = 2;
    }
    pos = pos + adv;
    self->minX = w;
    self->position = pos;

    v = rdByte((char*)self, pos);
    w = v >> 1;
    adv = 1;
    if (v & 1) {
        w = (w & 0x7f) | (rdByte((char*)self, pos + 1) << 7);
        adv = 2;
    }
    pos = pos + adv;
    self->minY = w;
    self->position = pos;

    v = rdByte((char*)self, pos);
    w = v >> 1;
    adv = 1;
    if (v & 1) {
        w = (w & 0x7f) | (rdByte((char*)self, pos + 1) << 7);
        adv = 2;
    }
    pos = pos + adv;
    self->maxX = w;
    self->position = pos;

    v = rdByte((char*)self, pos);
    w = v >> 1;
    adv = 1;
    if (v & 1) {
        w = (w & 0x7f) | (rdByte((char*)self, pos + 1) << 7);
        adv = 2;
    }
    unsigned int result = pos + adv;
    self->position = result;
    self->maxY = w;
    return result;
}
