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
    char lineStyle;  // BC  src: GUESS (low)
};
static_assert(sizeof(Struct_140e28460_self_2) == 0xBD, "Struct_140e28460_self_2 layout");
}

namespace {
// Struct_140e28460_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e28460_out {
    int commandType;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    unsigned long long rightFill;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140e28460_out) == 0x18, "Struct_140e28460_out layout");
}

namespace {
// Struct_140e28460_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e28460_self {
    unsigned char _pad_0[0x10];
    unsigned char pathIterator[0x28];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int leftFill;                          // 38  src: GUESS (medium)
    int rightFill;                          // 3C  src: GUESS (medium)
    int lineStyle;                          // 40  src: GUESS (medium)
    char record;                         // 44  src: GUESS (medium)
    unsigned char _pad_45[0x53];
    Struct_140e28460_unk98* edgesIterator;  // 98  src: GUESS (medium)
    unsigned char _pad_A0[0x8];
    int commandType;                          // A8  src: GUESS (medium)
    unsigned char moveX[0x4];           // AC  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char moveY[0x4];           // B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int commandLeftFill;                          // B4  src: GUESS (medium)
    unsigned long long commandRightFill;           // B8  src: GUESS (medium)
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

    _mm_storeu_si128((__m128i*)out, _mm_loadu_si128((__m128i*)&self->commandType));
    out->rightFill = self->commandRightFill;
    unkA8 = self->commandType;
    if (!unkA8)
        goto LABEL_4;
    remainingEdges = unkA8 - 2;
    if (remainingEdges) {
        if (remainingEdges != 1)
            return out->commandType != 4;
    LABEL_4:
        if (self->edgesIterator->unk34 < 0) {
            GFxSwfPathData_PathsIterator_EdgesIterator_GetEdge(&self->edgesIterator, &buffer, 0);
            __m128i savedState = _mm_loadu_si128(&buffer.v);
            ((Struct_140e28460_self_2*)self)->lineStyle = buffer.b;
            self->commandType = 3;
            _mm_storeu_si128((__m128i*)&self->moveX, savedState);
            return out->commandType != 4;
        }
        self->commandType = 2;
        return out->commandType != 4;
    }
    unk44 = self->record;
    if (unk44 == 1) {
        self->commandType = 4;
        return out->commandType != 4;
    } else {
        if (unk44 == 2) {
            edgeState = self->record;
            if (edgeState != 1) {
                if (edgeState == 2) {
                    do
                        GFxSwfPathData_PathsIterator_ReadNext(&self->pathIterator);
                    while (self->record == 3);
                } else {
                    GFxSwfPathData_PathsIterator_SkipComplex(&self->pathIterator);
                }
            }
        }
        self->commandType = 0;
        self->commandLeftFill = self->leftFill;
        *(int*)&self->commandRightFill = self->rightFill;
        *(int*)&((Struct_140e28460_self_2*)self)->lineStyle = self->lineStyle;
        pathState = self->record;
        *(unsigned long long*)&buffer.v = (unsigned long long)&self->pathIterator;
        ((int*)&buffer.v)[2] = 0;
        if (pathState >= 0 && pathState != 1) {
            do
                GFxSwfPathData_PathsIterator_ReadNext(&self->pathIterator);
            while (self->record == 3);
        }
        _mm_storeu_si128((__m128i*)&self->edgesIterator, buffer.v);
        GFxSwfPathData_PathsIterator_EdgesIterator_GetMoveXY(&self->edgesIterator, &self->moveX, &self->moveY);
        return out->commandType != 4;
    }
}
