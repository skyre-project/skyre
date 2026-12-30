// name: GFxSwfPathData::EdgesIterator::GetEdgesCount  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.899, 1 matched callees agree; declared unsigned int GFxSwfPathData::EdgesIterator::GetEdgesCount(void)const)
#include "types/GFxSwfPathData__PathsIterator.h"
#include "types/GFxSwfPathData__EdgesIterator.h"
#include <intrin.h>

namespace {
// Struct_140e28020_s_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e28020_s_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x10];          // 08  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x20];          // 18  src: SHAPE (embedded object: address only)
    int pathsCount;                          // 38  src: GUESS (medium)
    int unk3C;                          // 3C
    unsigned char _pad_40[0x8];
    int fillBase;                          // 48  src: GUESS (medium)
    int lineBase;                          // 4C  src: GUESS (medium)
    int fillStylesCount;                          // 50  src: GUESS (medium)
    int lineStylesCount;                          // 54  src: GUESS (low)
    int fillBitCount;                          // 58  src: GUESS (medium)
    int lineBitCount;                          // 5C  src: GUESS (low)
    int edgesCount;                          // 60  src: GUESS (medium)
    int unk64;                          // 64
};
static_assert(sizeof(Struct_140e28020_s_2) == 0x68, "Struct_140e28020_s_2 layout");
}

namespace {
// Struct_140e28020_f: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e28020_f {
    unsigned char _pad_0[0x8];
    unsigned char streamData[0x10];  // +08  src: GUESS (low)
    unsigned char streamPosition[0x10];  // +18  src: GUESS (medium)
    int leftFill;                          // 28  src: GUESS (medium)
    int rightFill;                          // 2C  src: GUESS (medium)
    int lineStyle;                          // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
    int pathsCount;                          // 38  src: GUESS (medium)
    int unk3C;                          // 3C
    int moveX;                          // 40  src: GUESS (low)
    int moveY;                          // 44  src: GUESS (low)
    int fillBase;                          // 48  src: GUESS (medium)
    int lineBase;                          // 4C  src: GUESS (medium)
    int fillStylesCount;                          // 50  src: GUESS (medium)
    int lineStylesCount;                          // 54  src: GUESS (low)
    int fillBitCount;                          // 58  src: GUESS (medium)
    int lineBitCount;                          // 5C  src: GUESS (low)
    int edgesCount;                          // 60  src: GUESS (medium)
    int unk64;                          // 64
    int curveControlX;                          // 68  src: GUESS (low)
    int curveControlY;                          // 6C  src: GUESS (low)
    int curveAnchorX;                          // 70  src: GUESS (low)
    int curveAnchorY;                          // 74  src: GUESS (low)
    int lineDeltaX;                          // 78  src: GUESS (low)
    int lineDeltaY;                          // 7C  src: GUESS (low)
    float scaleFactor;                        // 80  src: GUESS (medium)
    unsigned char _pad_84[0xC];
    void* pathIterator;                        // 90  src: GUESS (medium)
    int edgeIndex;                          // 98  src: GUESS (low)
    unsigned char _pad_9C[0x4];
};
static_assert(sizeof(Struct_140e28020_f) == 0xA0, "Struct_140e28020_f layout");
}

namespace {
// Struct_140e28020_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e28020_s {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x10];          // 08  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x10];          // 18  src: SHAPE (embedded object: address only)
    int unk28;                          // 28
    int unk2C;                          // 2C
    int unk30;                          // 30
    unsigned char _pad_34[0x4];
    int unk38;                          // 38
    int unk3C;                          // 3C
    int unk40;                          // 40
    int unk44;                          // 44
    int unk48;                          // 48
    int unk4C;                          // 4C
    int unk50;                          // 50
    int unk54;                          // 54
    int unk58;                          // 58
    int unk5C;                          // 5C
    int unk60;                          // 60
    int unk64;                          // 64
    int unk68;                          // 68
    int unk6C;                          // 6C
    int unk70;                          // 70
    int unk74;                          // 74
    int unk78;                          // 78
    int unk7C;                          // 7C
    float unk80;                        // 80
};
static_assert(sizeof(Struct_140e28020_s) == 0x84, "Struct_140e28020_s layout");
}
extern "C" void GFxSwfPathData_PathsIterator_ReadNext(void* p);  // 140e2a5f0
extern "C" long long GFxSwfPathData_EdgesIterator_CalcEdgesCount(void* p);  // 140e26980
extern "C" long long sub_140e28020(GFxSwfPathData__EdgesIterator* self) {
    unsigned char f[0x9c];
    GFxSwfPathData__PathsIterator* s = self->pPathIter;
    ((Struct_140e28020_f*)f)->edgeIndex = 0;
    _mm_storeu_si128((__m128i*)&((Struct_140e28020_f*)f)->streamData[0], _mm_loadu_si128((const __m128i*)&(*(unsigned char(*)[16]) & s->Stream_pData)));
    _mm_storeu_si128((__m128i*)&((Struct_140e28020_f*)f)->streamPosition[0], _mm_loadu_si128((const __m128i*)&(*(unsigned char(*)[16]) & s->Stream_CurByteIndex)));
    ((Struct_140e28020_f*)f)->leftFill = s->Fill0;
    ((Struct_140e28020_f*)f)->rightFill = (s->Fill1);
    ((Struct_140e28020_f*)f)->lineStyle = (s->Line);
    char record = s->Record;
    f[0x34] = record;
    ((Struct_140e28020_f*)f)->pathsCount = (*(int*)&s->PathsCount);
    ((Struct_140e28020_f*)f)->unk3C = (((Struct_140e28020_s_2*)s)->unk3C);
    ((Struct_140e28020_f*)f)->moveX = s->MoveX;
    ((Struct_140e28020_f*)f)->moveY = s->MoveY;
    ((Struct_140e28020_f*)f)->fillBase = (*(int*)&s->FillBase);
    ((Struct_140e28020_f*)f)->lineBase = (((Struct_140e28020_s_2*)s)->lineBase);
    ((Struct_140e28020_f*)f)->fillStylesCount = (*(int*)&s->CurFillStylesNum);
    ((Struct_140e28020_f*)f)->lineStylesCount = (((Struct_140e28020_s_2*)s)->lineStylesCount);
    ((Struct_140e28020_f*)f)->fillBitCount = (*(int*)&s->NumFillBits);
    ((Struct_140e28020_f*)f)->lineBitCount = (((Struct_140e28020_s_2*)s)->lineBitCount);
    ((Struct_140e28020_f*)f)->edgesCount = (*(int*)&s->CurEdgesCount);
    ((Struct_140e28020_f*)f)->unk64 = (((Struct_140e28020_s_2*)s)->unk64);
    ((Struct_140e28020_f*)f)->curveControlX = s->Ax;
    ((Struct_140e28020_f*)f)->curveControlY = s->Ay;
    ((Struct_140e28020_f*)f)->curveAnchorX = s->Cx;
    ((Struct_140e28020_f*)f)->curveAnchorY = s->Cy;
    ((Struct_140e28020_f*)f)->lineDeltaX = s->Dx;
    ((Struct_140e28020_f*)f)->lineDeltaY = s->Dy;
    ((Struct_140e28020_f*)f)->scaleFactor = s->Sfactor;
    f[0x84] = s->PathFlags;
    ((Struct_140e28020_f*)f)->pathIterator = f;
    if (record >= 0 && record != 1) {
        do
            GFxSwfPathData_PathsIterator_ReadNext(f);
        while ((char)f[0x34] == 3);
    }
    return GFxSwfPathData_EdgesIterator_CalcEdgesCount((char*)&((Struct_140e28020_f*)f)->pathIterator);
}
