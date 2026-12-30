// name: GFxEditTextCharacter::SetInitialFormatsAsDefault  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.687, 12 matched callees agree; declared void GFxEditTextCharacter::SetInitialFormatsAsDefault(void))
// sub_140d99820: Scaleform GFx display-object style refresh. Builds a default effect record (T: tag, two
// interned-string slots, two ref-counted pointers, ARGB colour) and a default parameter record (U), folds the
// object's own and its parent's records into them (sub_140d92310 / sub_140dffb60 / sub_140e00070), and
// publishes the result to the AS-side object at (*(a1+0x118))->+0x10 via sub_140e45180 / sub_140e450a0.
#include "types/GFxStyledText.h"
#include "types/Struct_140d96270.h"
#include "types/GFxEditTextCharacter.h"
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/Struct_140d8d660.h"

namespace {
// Struct_ReleaseStr_ReleaseStr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ReleaseStr_ReleaseStr {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_140d99820_unk118: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d99820_unk118 {
    unsigned char _pad_0[0x10];
    long long styledText;  // 10  src: GUESS (medium)
};
}

namespace {
// 0x48-byte effect record.
struct T {
    int tag;
    char _p0[4];
    long long s1[2];
    long long s2[2];
    long long p1;
    long long p2;
    unsigned color;
    int z;
    char c;
    char _p1;
    short w;
    char _p2[4];
};
// 0x20-byte parameter record.
struct U {
    int a;
    long long b;
    long long c;
    int d;
};
}

extern "C" {
void GFxValue_ctor_fcc30(void* slot, long long h);
void GFxTextFormat_assign(T* dst, T* src);
void GFxTextParagraphFormat_assign(U* dst, U* src);
void GFxTextFormat_InitByDefaultValues(T* t);
void GFxTextParagraphFormat_InitByDefaultValues(U* u);
T* GFxTextFormat_Merge(T* src, T* tmp, T* arg);
U* GFxTextParagraphFormat_Merge(U* src, U* tmp, U* arg);
void GFxTextParagraphFormat_FreeTabStops(U* u);
void GFxStyledText_SetDefaultTextFormat_45180(long long obj, T* t);
void GFxStyledText_SetDefaultParagraphFormat_450a0(long long obj, U* u);
void GFxEditTextCharacter_GetInitialFormats(char* a1, T* t, U* u);
void GFxFontHandle_Release(long long p);
void GRefCountNTSImpl_Release(long long p);
extern void* DAT_143275ae0;
}

typedef long long (*AllocFn)(void* heap, char* owner);
typedef long long (*FreeFn)(void* heap, void* p);

static __forceinline void ReleaseStr(long long s) {
    unsigned long long p = (unsigned long long)s & 0xFFFFFFFFFFFFFFFCull;
    if (_InterlockedExchangeAdd((volatile long*)&((Struct_ReleaseStr_ReleaseStr*)p)->unk08[0], -1) == 1) {
        void* heap = GMemory_pGlobalHeap;
        (*(FreeFn*)(*(char**)heap + 0x60))(heap, (void*)p);
    }
}

static __forceinline void DestroyT(T* t) {
    if (t->p2)
        GFxFontHandle_Release(t->p2);
    if (t->p1)
        GRefCountNTSImpl_Release(t->p1);
    ReleaseStr(t->s2[0]);
    ReleaseStr(t->s1[0]);
}

static __forceinline void InitT(T* t, char* owner) {
    void* heap = GMemory_pGlobalHeap;
    long long h = (*(AllocFn*)(*(char**)heap + 0x78))(heap, owner);
    t->tag = 1;
    GFxValue_ctor_fcc30(&t->s1[0], h);
    GFxValue_ctor_fcc30(&t->s2[0], h);
    t->p1 = 0;
    t->p2 = 0;
    t->color = 0xFF000000u;
    t->z = 0;
    t->c = 0;
    t->w = 0;
}

static __forceinline void InitU(U* u) {
    u->a = 1;
    u->b = 0;
    u->c = 0;
    u->d = 0;
}

extern "C" long long sub_140d99820(GFxEditTextCharacter* self /* src: GUESS (high) */) {
    T effect;  // src: GUESS (medium)
    U params;  // src: GUESS (medium)
    InitT(&effect, (char*)self);
    Struct_140d96270* asHost = (Struct_140d96270*)self->textDocView;  // src: GUESS (medium)
    InitU(&params);
    GFxStyledText* asObj = (GFxStyledText*)asHost->unk10;  // src: GUESS (medium)
    T* parentEffect = (T*)(void*)asObj->pDefaultTextFormat;  // src: GUESS (medium)
    U* parentParams = (U*)(void*)asObj->pDefaultParagraphFormat;  // src: GUESS (medium)
    if ((*(unsigned short*)&((Struct_140d8d660*)self->textDefinition)->textFieldFlags & 0x800) != 0) {
        if (parentEffect)
            GFxTextFormat_assign(&effect, parentEffect);
        if (parentParams)
            GFxTextParagraphFormat_assign(&params, parentParams);
        T localEffect;  // src: GUESS (medium)
        U localParams;  // src: GUESS (medium)
        InitT(&localEffect, (char*)self);
        InitU(&localParams);
        GFxTextFormat_InitByDefaultValues(&localEffect);
        GFxTextParagraphFormat_InitByDefaultValues(&localParams);
        T tmpEffect;  // src: GUESS (low)
        T* foldedEffect = GFxTextFormat_Merge(&localEffect, &tmpEffect, &effect);  // src: GUESS (low)
        GFxTextFormat_assign(&effect, foldedEffect);
        DestroyT(&tmpEffect);
        U tmpParams;  // src: GUESS (low)
        U* foldedParams = GFxTextParagraphFormat_Merge(&localParams, &tmpParams, &params);  // src: GUESS (low)
        GFxTextParagraphFormat_assign(&params, foldedParams);
        GFxTextParagraphFormat_FreeTabStops(&tmpParams);
        GFxTextParagraphFormat_FreeTabStops(&localParams);
        DestroyT(&localEffect);
    } else {
        GFxEditTextCharacter_GetInitialFormats((char*)self, &effect, &params);
        if (parentEffect) {
            T tmpEffect2;  // src: GUESS (low)
            T* foldedEffect2 = GFxTextFormat_Merge(parentEffect, &tmpEffect2, &effect);  // src: GUESS (low)
            GFxTextFormat_assign(&effect, foldedEffect2);
            DestroyT(&tmpEffect2);
        }
        if (parentParams) {
            U tmpParams2;  // src: GUESS (low)
            U* foldedParams2 = GFxTextParagraphFormat_Merge(parentParams, &tmpParams2, &params);  // src: GUESS (low)
            GFxTextParagraphFormat_assign(&params, foldedParams2);
            GFxTextParagraphFormat_FreeTabStops(&tmpParams2);
        }
    }
    GFxStyledText* obj = (GFxStyledText*)((Struct_140d99820_unk118*)self->textDocView)->styledText;
    GFxStyledText_SetDefaultTextFormat_45180((long long)obj, &effect);
    GFxStyledText_SetDefaultParagraphFormat_450a0(((Struct_140d99820_unk118*)self->textDocView)->styledText, &params);
    GFxTextParagraphFormat_FreeTabStops(&params);
    DestroyT(&effect);
    return 0;
}
