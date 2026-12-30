// name: GFxDisplayContextFilters::CopyFilterStateFrom  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.904; declared void GFxDisplayContextFilters::CopyFilterStateFrom(GFxDisplayContextFilters const &))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GTexture.h"
#include "types/GFxDisplayContextFilters.h"
#include <intrin.h>

namespace {
// Struct_140defef0_s_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140defef0_s_2 {
    unsigned char _pad_0[0x14];
    unsigned int rectTop;                 // 14  src: GUESS (medium)
    unsigned int rectRight;                 // 18  src: GUESS (medium)
    unsigned int rectBottom;                 // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140defef0_s_2) == 0x20, "Struct_140defef0_s_2 layout");
}

namespace {
// Struct_140defef0_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140defef0_v5 {
    char* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140defef0_v5) == 0x10, "Struct_140defef0_v5 layout");
}

namespace {
// Struct_140defef0_d: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140defef0_d {
    unsigned char unk00;  // 00
    unsigned char _pad_1[0x7];
    unsigned long long unk08;           // 08
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    void* unk30;                        // 30
};
static_assert(sizeof(Struct_140defef0_d) == 0x38, "Struct_140defef0_d layout");
}

namespace {
// Struct_140defef0_s: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140defef0_s {
    unsigned char unk00;  // 00
    unsigned char _pad_1[0x7];
    unsigned long long unk08;           // 08
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    void* unk30;                        // 30
};
static_assert(sizeof(Struct_140defef0_s) == 0x38, "Struct_140defef0_s layout");
}
extern "C" unsigned int sub_140defef0(GFxDisplayContextFilters* self, GFxDisplayContextFilters* state) {
    GFxDisplayContextFilters* d = self;
    GFxDisplayContextFilters* s = state;
    d->IsInPrePass = (unsigned char)s->IsInPrePass;
    d->pRealParentCxform = s->pRealParentCxform;
    GTexture* filterRTT = s->pFilterRTT;
    if (filterRTT)
        _InterlockedExchangeAdd((volatile long*)&filterRTT->RefCount, 1);
    Struct_140defef0_v5* reloadedFilterRTT = (Struct_140defef0_v5*)d->pFilterRTT;
    if (reloadedFilterRTT && _InterlockedExchangeAdd((volatile long*)&reloadedFilterRTT->refCount, -1) == 1)
        (*(void (**)(void*, int))(reloadedFilterRTT->vtbl))(reloadedFilterRTT, 1);
    d->pFilterRTT = s->pFilterRTT;
    d->mcWidth = s->mcWidth;
    d->mcHeight = s->mcHeight;
    unsigned int maskRect = (*(unsigned int*)&s->mcRect);
    unsigned int unk1C = (((Struct_140defef0_s_2*)s)->rectBottom);
    unsigned int unk18 = (((Struct_140defef0_s_2*)s)->rectRight);
    (((Struct_140defef0_s_2*)d)->rectTop) = (((Struct_140defef0_s_2*)s)->rectTop);
    (((Struct_140defef0_s_2*)d)->rectRight) = unk18;
    (((Struct_140defef0_s_2*)d)->rectBottom) = unk1C;
    (*(unsigned int*)&d->mcRect) = maskRect;
    d->scrXScale = s->scrXScale;
    unsigned int result = *(unsigned int*)&s->scrYScale;
    *(unsigned int*)&d->scrYScale = result;
    return result;
}
