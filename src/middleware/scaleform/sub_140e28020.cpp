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
    int unk38;                          // 38
    int unk3C;                          // 3C
    unsigned char _pad_40[0x8];
    int unk48;                          // 48
    int unk4C;                          // 4C
    int unk50;                          // 50
    int unk54;                          // 54
    int unk58;                          // 58
    int unk5C;                          // 5C
    int unk60;                          // 60
    int unk64;                          // 64
};
static_assert(sizeof(Struct_140e28020_s_2) == 0x68, "Struct_140e28020_s_2 layout");
}

namespace {
// Struct_140e28020_f: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e28020_f {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x10];  // +08
    unsigned char unk18[0x10];  // +18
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
    unsigned char _pad_84[0xC];
    void* unk90;                        // 90
    int unk98;                          // 98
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
    ((Struct_140e28020_f*)f)->unk98 = 0;
    _mm_storeu_si128((__m128i*)&((Struct_140e28020_f*)f)->unk08[0], _mm_loadu_si128((const __m128i*)&(*(unsigned char(*)[16]) & s->Stream_pData)));
    _mm_storeu_si128((__m128i*)&((Struct_140e28020_f*)f)->unk18[0], _mm_loadu_si128((const __m128i*)&(*(unsigned char(*)[16]) & s->Stream_CurByteIndex)));
    ((Struct_140e28020_f*)f)->unk28 = s->Fill0;
    ((Struct_140e28020_f*)f)->unk2C = (s->Fill1);
    ((Struct_140e28020_f*)f)->unk30 = (s->Line);
    char record = s->Record;
    f[0x34] = record;
    ((Struct_140e28020_f*)f)->unk38 = (*(int*)&s->PathsCount);
    ((Struct_140e28020_f*)f)->unk3C = (((Struct_140e28020_s_2*)s)->unk3C);
    ((Struct_140e28020_f*)f)->unk40 = s->MoveX;
    ((Struct_140e28020_f*)f)->unk44 = s->MoveY;
    ((Struct_140e28020_f*)f)->unk48 = (*(int*)&s->FillBase);
    ((Struct_140e28020_f*)f)->unk4C = (((Struct_140e28020_s_2*)s)->unk4C);
    ((Struct_140e28020_f*)f)->unk50 = (*(int*)&s->CurFillStylesNum);
    ((Struct_140e28020_f*)f)->unk54 = (((Struct_140e28020_s_2*)s)->unk54);
    ((Struct_140e28020_f*)f)->unk58 = (*(int*)&s->NumFillBits);
    ((Struct_140e28020_f*)f)->unk5C = (((Struct_140e28020_s_2*)s)->unk5C);
    ((Struct_140e28020_f*)f)->unk60 = (*(int*)&s->CurEdgesCount);
    ((Struct_140e28020_f*)f)->unk64 = (((Struct_140e28020_s_2*)s)->unk64);
    ((Struct_140e28020_f*)f)->unk68 = s->Ax;
    ((Struct_140e28020_f*)f)->unk6C = s->Ay;
    ((Struct_140e28020_f*)f)->unk70 = s->Cx;
    ((Struct_140e28020_f*)f)->unk74 = s->Cy;
    ((Struct_140e28020_f*)f)->unk78 = s->Dx;
    ((Struct_140e28020_f*)f)->unk7C = s->Dy;
    ((Struct_140e28020_f*)f)->unk80 = s->Sfactor;
    f[0x84] = s->PathFlags;
    ((Struct_140e28020_f*)f)->unk90 = f;
    if (record >= 0 && record != 1) {
        do
            GFxSwfPathData_PathsIterator_ReadNext(f);
        while ((char)f[0x34] == 3);
    }
    return GFxSwfPathData_EdgesIterator_CalcEdgesCount((char*)&((Struct_140e28020_f*)f)->unk90);
}
