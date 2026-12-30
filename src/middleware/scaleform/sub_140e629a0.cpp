// name: GCompoundShape::BeginPath  // src: GUESS (confidence: medium) (adds a path record with fill styles, line style and start point and widens the range of styles)
// locals: src: GUESS (confidence: medium) (named from their use)
// Ring-buffer record append with min/max range tracking (sub_140e629a0).
#include <string.h>

namespace {
// Struct_140e629a0_vertexBlock_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e629a0_vertexBlock_el {
    float x;                        // 00  src: GUESS (medium)
    float y;                        // 04  src: GUESS (medium)
};
}

namespace {
// Struct_140e629a0_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e629a0_result {
    unsigned char _pad_0[0x8];
    int vertexCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e629a0_result) == 0xC, "Struct_140e629a0_result layout");
}

namespace {
// Struct_140e629a0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e629a0_self {
    unsigned char _pad_0[0x8];
    unsigned long long vertexCount;           // 08  src: GUESS (medium)
    unsigned long long vertexPageCount;           // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    void* vertexPages;                        // 20  src: GUESS (medium)
    unsigned long long index;           // 28  src: GUESS (low)
    unsigned long long pathPageCount;           // 30  src: GUESS (medium)
    unsigned char _pad_38[0x8];
    void* pathPages;                        // 40  src: GUESS (medium)
    void* currentPath;                        // 48  src: GUESS (medium)
    int minStyle;                          // 50  src: GUESS (medium)
    int maxStyle;                          // 54  src: GUESS (medium)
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
    e.d3 = *(int*)&self->vertexCount;
    e.d4 = lStyle;
    e.d5 = rStyle;
    e.d6 = lineStyle;

    unsigned long long unk28 = self->index;
    unsigned long long pathPage = unk28 >> 6;
    if (pathPage >= self->pathPageCount) {
        GArrayPagedBase_allocatePage_636c0(&self->index, pathPage);
        unk28 = self->index;
    }
    unsigned long long pathOffset = 0x20ULL * (unk28 & 0x3F);
    char* pathBlock = ((char**)self->pathPages)[pathPage];
    memcpy(pathBlock + pathOffset, &e, 32);

    unsigned long long idx = self->index;
    self->index = idx + 1;
    self->currentPath = ((char**)self->pathPages)[idx >> 6] + 0x20ULL * (idx & 0x3F);

    if (lStyle >= 0) {
        if (lStyle < self->minStyle) self->minStyle = lStyle;
        if (lStyle > self->maxStyle) self->maxStyle = lStyle;
    }
    if (rStyle >= 0) {
        if (rStyle < self->minStyle) self->minStyle = rStyle;
        if (rStyle > self->maxStyle) self->maxStyle = rStyle;
    }

    unsigned long long unk08 = self->vertexCount;
    unsigned long long vertexPage = unk08 >> 8;
    if (vertexPage >= self->vertexPageCount) {
        GArrayPagedBase_allocatePage_2bf20(&self->vertexCount, vertexPage);
        unk08 = self->vertexCount;
    }
    unsigned long long vertexOffset = (unsigned char)unk08;
    char* vertexBlock = ((char**)self->vertexPages)[vertexPage];
    ((Struct_140e629a0_vertexBlock_el*)vertexBlock)[vertexOffset].x = startX;
    ((Struct_140e629a0_vertexBlock_el*)vertexBlock)[vertexOffset].y = startY;
    ++self->vertexCount;

    Struct_140e629a0_result* result = (Struct_140e629a0_result*)self->currentPath;
    ++result->vertexCount;
    return (long long)result;
}
