// name: GCompoundShape::BeginPath  // src: GUESS (confidence: medium) (adds a path record with fill styles, line style and start point and widens the range of styles)
// locals: src: GUESS (confidence: medium) (named from their use)
// Ring-buffer record append with min/max range tracking (sub_140e629a0).
#include <string.h>

namespace {
// Struct_140e629a0_vertexBlock_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e629a0_vertexBlock_el {
    float unk00;                        // 00
    float unk04;                        // 04
};
}

namespace {
// Struct_140e629a0_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e629a0_result {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140e629a0_result) == 0xC, "Struct_140e629a0_result layout");
}

namespace {
// Struct_140e629a0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e629a0_self {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned char _pad_18[0x8];
    void* unk20;                        // 20
    unsigned long long index;           // 28  src: GUESS (low)
    unsigned long long unk30;           // 30
    unsigned char _pad_38[0x8];
    void* unk40;                        // 40
    void* unk48;                        // 48
    int unk50;                          // 50
    int unk54;                          // 54
};
static_assert(sizeof(Struct_140e629a0_self) == 0x58, "Struct_140e629a0_self layout");
}

extern "C" void GArrayPagedBase_allocatePage_636c0(void* p, unsigned long long chunk);  // 140e636c0
extern "C" void GArrayPagedBase_allocatePage_2bf20(void* p, unsigned long long chunk);  // 140e2bf20

namespace {
struct Ent {
    long long q0;
    int d2;
    int d3;
    int d4;
    int d5;
    int d6;
    int d7;
};
}

extern "C" long long sub_140e629a0(long long shape /* src: GUESS (medium) */, int lStyle /* src: GUESS (medium) */, int rStyle /* src: GUESS (medium) */, int lineStyle /* src: GUESS (medium) */, float startX /* src: GUESS (medium) */, float startY /* src: GUESS (medium) */) {
    Struct_140e629a0_self* self = (Struct_140e629a0_self*)shape;
    Ent e;
    e.q0 = shape;
    e.d2 = 0;
    e.d3 = *(int*)&self->unk08;
    e.d4 = lStyle;
    e.d5 = rStyle;
    e.d6 = lineStyle;

    unsigned long long unk28 = self->index;
    unsigned long long pathPage = unk28 >> 6;
    if (pathPage >= self->unk30) {
        GArrayPagedBase_allocatePage_636c0(&self->index, pathPage);
        unk28 = self->index;
    }
    unsigned long long pathOffset = 0x20ULL * (unk28 & 0x3F);
    char* pathBlock = ((char**)self->unk40)[pathPage];
    memcpy(pathBlock + pathOffset, &e, 32);

    unsigned long long idx = self->index;
    self->index = idx + 1;
    self->unk48 = ((char**)self->unk40)[idx >> 6] + 0x20ULL * (idx & 0x3F);

    if (lStyle >= 0) {
        if (lStyle < self->unk50) self->unk50 = lStyle;
        if (lStyle > self->unk54) self->unk54 = lStyle;
    }
    if (rStyle >= 0) {
        if (rStyle < self->unk50) self->unk50 = rStyle;
        if (rStyle > self->unk54) self->unk54 = rStyle;
    }

    unsigned long long unk08 = self->unk08;
    unsigned long long vertexPage = unk08 >> 8;
    if (vertexPage >= self->unk10) {
        GArrayPagedBase_allocatePage_2bf20(&self->unk08, vertexPage);
        unk08 = self->unk08;
    }
    unsigned long long vertexOffset = (unsigned char)unk08;
    char* vertexBlock = ((char**)self->unk20)[vertexPage];
    ((Struct_140e629a0_vertexBlock_el*)vertexBlock)[vertexOffset].unk00 = startX;
    ((Struct_140e629a0_vertexBlock_el*)vertexBlock)[vertexOffset].unk04 = startY;
    ++self->unk08;

    Struct_140e629a0_result* result = (Struct_140e629a0_result*)self->unk48;
    ++result->unk08;
    return (long long)result;
}
