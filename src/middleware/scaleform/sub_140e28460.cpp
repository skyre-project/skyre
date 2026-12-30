// name: GFxVirtualPathIterator<GFxConstShapeNoStyles,GFxSwfPathData>::GetNext  // src: GUESS (confidence: medium) (gives the next shape, path or edge record into the output; returns 0 at the end)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e28460: state-dispatch on this+0xA8, copies state to out, returns (*out != 4)
#include <intrin.h>

namespace {
// Struct_140e28460_unk98: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e28460_unk98 {
    unsigned char _pad_0[0x34];
    char unk34;  // 34
};
static_assert(sizeof(Struct_140e28460_unk98) == 0x35, "Struct_140e28460_unk98 layout");
}

namespace {
// Struct_140e28460_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e28460_self_2 {
    unsigned char _pad_0[0xBC];
    char unkBC;  // BC
};
static_assert(sizeof(Struct_140e28460_self_2) == 0xBD, "Struct_140e28460_self_2 layout");
}

namespace {
// Struct_140e28460_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e28460_out {
    int unk00;  // 00
    unsigned char _pad_4[0xC];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_140e28460_out) == 0x18, "Struct_140e28460_out layout");
}

namespace {
// Struct_140e28460_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e28460_self {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x28];          // 10  src: SHAPE (embedded object: address only)
    int unk38;                          // 38
    int unk3C;                          // 3C
    int unk40;                          // 40
    char unk44;                         // 44
    unsigned char _pad_45[0x53];
    Struct_140e28460_unk98* unk98;  // 98
    unsigned char _pad_A0[0x8];
    int unkA8;                          // A8
    unsigned char unkAC[0x4];           // AC  src: SHAPE (embedded object: address only)
    unsigned char unkB0[0x4];           // B0  src: SHAPE (embedded object: address only)
    int unkB4;                          // B4
    unsigned long long unkB8;           // B8
};
static_assert(sizeof(Struct_140e28460_self) == 0xC0, "Struct_140e28460_self layout");
}

extern "C" void GFxSwfPathData_PathsIterator_SkipComplex(void*);  // 140e2bde0
extern "C" void GFxSwfPathData_PathsIterator_ReadNext(void*);  // 140e2a5f0
extern "C" void GFxSwfPathData_PathsIterator_EdgesIterator_GetEdge(void*, void*, int);  // 140e27e20
extern "C" void GFxSwfPathData_PathsIterator_EdgesIterator_GetMoveXY(void*, void*, void*);  // 140e28410

namespace {
struct Buf {
    __m128i v;
    char b;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_140e28460(Struct_140e28460_self* shapeIterator /* src: GUESS (medium) */, Struct_140e28460_out* pathOut /* src: GUESS (medium) */) {
    Struct_140e28460_self* self = shapeIterator;
    Struct_140e28460_out* out = pathOut;
    Buf buffer;
    int unkA8, remainingEdges;
    char unk44, edgeState, pathState;

    _mm_storeu_si128((__m128i*)out, _mm_loadu_si128((__m128i*)&self->unkA8));
    out->unk10 = self->unkB8;
    unkA8 = self->unkA8;
    if (!unkA8)
        goto LABEL_4;
    remainingEdges = unkA8 - 2;
    if (remainingEdges) {
        if (remainingEdges != 1)
            return out->unk00 != 4;
    LABEL_4:
        if (self->unk98->unk34 < 0) {
            GFxSwfPathData_PathsIterator_EdgesIterator_GetEdge(&self->unk98, &buffer, 0);
            __m128i savedState = _mm_loadu_si128(&buffer.v);
            ((Struct_140e28460_self_2*)self)->unkBC = buffer.b;
            self->unkA8 = 3;
            _mm_storeu_si128((__m128i*)&self->unkAC, savedState);
            return out->unk00 != 4;
        }
        self->unkA8 = 2;
        return out->unk00 != 4;
    }
    unk44 = self->unk44;
    if (unk44 == 1) {
        self->unkA8 = 4;
        return out->unk00 != 4;
    } else {
        if (unk44 == 2) {
            edgeState = self->unk44;
            if (edgeState != 1) {
                if (edgeState == 2) {
                    do
                        GFxSwfPathData_PathsIterator_ReadNext(&self->unk10);
                    while (self->unk44 == 3);
                } else {
                    GFxSwfPathData_PathsIterator_SkipComplex(&self->unk10);
                }
            }
        }
        self->unkA8 = 0;
        self->unkB4 = self->unk38;
        *(int*)&self->unkB8 = self->unk3C;
        *(int*)&((Struct_140e28460_self_2*)self)->unkBC = self->unk40;
        pathState = self->unk44;
        *(unsigned long long*)&buffer.v = (unsigned long long)&self->unk10;
        ((int*)&buffer.v)[2] = 0;
        if (pathState >= 0 && pathState != 1) {
            do
                GFxSwfPathData_PathsIterator_ReadNext(&self->unk10);
            while (self->unk44 == 3);
        }
        _mm_storeu_si128((__m128i*)&self->unk98, buffer.v);
        GFxSwfPathData_PathsIterator_EdgesIterator_GetMoveXY(&self->unk98, &self->unkAC, &self->unkB0);
        return out->unk00 != 4;
    }
}
