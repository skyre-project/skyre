// name: MeasureText  // src: GUESS (confidence: medium) (lays out text with style block, creates layout object via CreateWidget, returns padded width/height )
// sub_141182bc0: cloned from sub_141182970 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_141182bc0 -- UI text measuring: lays out `p3` (text) with the style block `p5` (null -> the
// owner's default style at owner->field18 + 0x330) and returns the padded extent in out[0..1]:
//     out[0] = height/20 + 4,  out[1] = width/20 + 4      (twips -> pixels plus 4px border)
// Builds three on-stack parameter records (TA: run/format state with two shared strings and two
// owned handles; TB: scratch holder; TC: a copy of the style block), asks the owner to create the
// layout object (sub_141181360), prepares it (sub_141184870), sets the text (sub_140e50000, length
// -1), reads its two extents (sub_140e4de60 / sub_140e4dea0), then tears the temporaries down.
// No C++ EH frame in retail -- all releases are explicit.
#include "types/GMemoryHeap.h"
#include "types/Struct_141181360.h"
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_141182970_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141182970_owner;

// Opaque_141182bc0_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141182bc0_obj;
extern "C" {
extern void** DAT_143275ae0;
void GFxDrawTextManager_CheckFontStatesChange(void* self);
void* GFxValue_ctor_fcc30(void* dst, void* src);  // shared-string acquire
void* GString_ctor_fc640(void* dst, const void* src);  // tagged-string copy
void* GFxDrawTextManager_CreateTempDoc(void* self, void* tc, void* ta, void* tb, float scale, float zero);
void ApplyTextStyle(void* self, void* obj, void* tc, void* ta, void* tb);
void GFxTextDocView_SetText_50000(void* obj, void* text, long long len);
float GFxTextDocView_GetTextHeight(void* obj);
float GFxTextDocView_GetTextWidth(void* obj);
void GRefCountNTSImpl_Release(void* p);
void GFxFontHandle_Release(void* p);
void GFxTextParagraphFormat_FreeTabStops(void* p);
}

namespace {
struct TA {
    int tag;
    int pad4;
    unsigned long long s60[2];
    unsigned long long s50[2];
    unsigned long long p40;
    unsigned long long p38;
    unsigned c38;
    unsigned c3c;
    unsigned char b40;
    unsigned short w41;
};
struct TB {
    int tag;
    unsigned long long a;
    unsigned long long b;
    int c;
};
struct TC {
    unsigned f0, f1, f2, f3;
    float f4;
    unsigned pad14;
    unsigned long long str;
    unsigned char b20, b21, b22;
    unsigned char pad23;
    unsigned w24, w28, w2c, w30;
    unsigned pad34[3];
};
struct Frame {
    TB tb;
    TC tc;
    TA ta;
};

static __forceinline void ReleaseTagged(unsigned long long tagged, long d) {
    char* p = (char*)(tagged & ~3ull);
    if (_InterlockedExchangeAdd((volatile long*)(p + 8), d) == 1)
        ((GMemoryHeap*)GMemory_pGlobalHeap)->vtbl->Free((GMemoryHeap*)GMemory_pGlobalHeap, p);
}
}

extern "C" float* sub_141182bc0(Struct_141181360* self /* src: GUESS (high) */,
                                float* out /* src: GUESS (high) */,
                                void* text /* src: GUESS (high) */,
                                float scale /* src: GUESS (medium) scaled by 20 before layout */,
                                const TC* styleBlock /* src: GUESS (medium) null -> owner default */) {
    GFxDrawTextManager_CheckFontStatesChange(self);
    Opaque_141182970_owner* owner = (Opaque_141182970_owner*)(self->heap);
    Frame fr;  // src: GUESS (medium) stack frame holding the three parameter records
    TA& ta = fr.ta;  // src: GUESS (medium) run/format state record
    TC& tc = fr.tc;  // src: GUESS (medium) copy of the style block
    TB& tb = fr.tb;  // src: GUESS (medium) scratch holder
    ta.tag = 1;
    GFxValue_ctor_fcc30(ta.s60, owner);
    GFxValue_ctor_fcc30(ta.s50, owner);
    ta.p40 = 0;
    ta.p38 = 0;
    ta.c38 = 0xff000000;
    ta.c3c = 0;
    ta.b40 = 0;
    ta.w41 = 0;
    tb.tag = 1;
    tb.a = 0;
    tb.b = 0;
    tb.c = 0;
    // Null style block falls back to the owner's default style.
    if (!styleBlock) styleBlock = (const TC*)(((char*)self->sharedState) + 0x330);
    tc.f0 = styleBlock->f0;
    tc.f1 = styleBlock->f1;
    tc.f2 = styleBlock->f2;
    tc.f3 = styleBlock->f3;
    tc.f4 = styleBlock->f4;
    GString_ctor_fc640(&tc.str, &styleBlock->str);
    tc.b20 = styleBlock->b20;
    tc.b21 = styleBlock->b21;
    tc.b22 = styleBlock->b22;
    tc.w24 = styleBlock->w24;
    tc.w28 = styleBlock->w28;
    tc.w2c = styleBlock->w2c;
    tc.w30 = styleBlock->w30;
    Opaque_141182bc0_obj* obj = (Opaque_141182bc0_obj*)GFxDrawTextManager_CreateTempDoc(self, &tc, &ta, &tb, scale * 20.0f, 0.0f);  // src: GUESS (medium) layout object
    _ReadWriteBarrier();
    // Clears the b21/b22 flag pair in the copied style before layout prep.
    *(unsigned short*)&tc.b21 = 0;
    ApplyTextStyle(self, obj, &tc, &ta, &tb);
    long long textLen = -1;  // src: GUESS (high) -1 = null-terminated
    GFxTextDocView_SetText_50000(obj, text, textLen);
    float extent0 = GFxTextDocView_GetTextHeight(obj);  // src: GUESS (low) first extent reading
    float extent1 = GFxTextDocView_GetTextWidth(obj);  // src: GUESS (low) second extent reading
    out[0] = extent1 / 20.0f + 4.0f;
    out[1] = extent0 / 20.0f + 4.0f;
    if (obj) GRefCountNTSImpl_Release(obj);
    ReleaseTagged(tc.str, textLen);
    GFxTextParagraphFormat_FreeTabStops(&tb);
    if (ta.p38) GFxFontHandle_Release((void*)ta.p38);
    if (ta.p40) GRefCountNTSImpl_Release((void*)ta.p40);
    ReleaseTagged(ta.s50[0], textLen);
    ReleaseTagged(ta.s60[0], textLen);
    return out;
}
