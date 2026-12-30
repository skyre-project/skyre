// name: GFxDisplayContext::EndFilters  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.500, 1 matched callees agree; declared void GFxDisplayContext::EndFilters(GFxDisplayContextFilters const &,GFxCharacter *,GArray<GFxFilterDesc,2,GArrayDefaultPolicy> const &,bool))
// sub_140df00a0: a1 = filter state (+0x30 flag/+0x34 depth, +0x38 cxform, +0x40 rect, +0x50/+0x54 size, +0x58/+0x5c
// pixel scale, +0x60 current target, +0x68 owner (+0x18 renderer), +0x80 pending target); a2 forwarded to
// sub_140defef0; a4 = {descs, count}; a5 = keep the renderer state (skip vfunc +0x48/+0x90 pairs).
#include "types/GFxRenderConfig.h"
#include "types/GFxDisplayContext.h"
#include "types/GFxDisplayContextFilters.h"
#include "types/GFxCharacter.h"
#include <intrin.h>
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_Release_a0_3: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Release_a0_3 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_140df00a0_unk4C_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140df00a0_unk4C_el {
    unsigned char matrixRow[0x10];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140df00a0_rt: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140df00a0_rt {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140df00a0_rt) == 0xC, "Struct_140df00a0_rt layout");
}

namespace {
// Struct_140df00a0_f_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140df00a0_f_2 {
    unsigned char _pad_0[0x23];
    unsigned char colorAlpha;  // 23  src: GUESS (medium)
};
static_assert(sizeof(Struct_140df00a0_f_2) == 0x24, "Struct_140df00a0_f_2 layout");
}

namespace {
// Struct_140df00a0_f: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140df00a0_f {
    unsigned char filterFlags;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x7];
    unsigned int modeFlags;                 // 08  src: GUESS (medium)
    float blurX;                        // 0C  src: GUESS (medium)
    float blurY;                        // 10  src: GUESS (medium)
    unsigned int quality;                 // 14  src: GUESS (low)
    float offsetX;                        // 18  src: GUESS (medium)
    float offsetY;                        // 1C  src: GUESS (medium)
    unsigned int color;                 // 20  src: GUESS (medium)
    unsigned int secondColor;                 // 24  src: GUESS (low)
    float strength;                        // 28  src: GUESS (medium)
    unsigned char colorTransform[0x20];          // 2C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char colorMatrix[0x40];          // 4C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float redOffset;                        // 8C  src: GUESS (medium)
    float greenOffset;                        // 90  src: GUESS (medium)
    float blueOffset;                        // 94  src: GUESS (medium)
    float alphaOffset;                        // 98  src: GUESS (medium)
};
static_assert(sizeof(Struct_140df00a0_f) == 0x9C, "Struct_140df00a0_f layout");
}

namespace {
// Struct_140df00a0_a4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df00a0_a4 {
    Struct_140df00a0_f* filters;          // 00  src: GUESS (medium)
    unsigned int count;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140df00a0_a4) == 0x10, "Struct_140df00a0_a4 layout");
}

extern "C" char DAT_1420cce50[];
extern "C" unsigned int GFxDisplayContextFilters_CopyFilterStateFrom(void* self, void* state);  // 140defef0

namespace {
struct RectF {
    float x0, y0, x1, y1;
};
struct BlurParams {  // rbp-0x30, 0x44 bytes
    unsigned f08;                       // +0x00
    float blurX;                        // +0x04
    float blurY;                        // +0x08
    unsigned f14;                       // +0x0c
    float offX;                         // +0x10
    float offY;                         // +0x14
    unsigned f20;                       // +0x18
    unsigned f24;                       // +0x1c
    float f28;                          // +0x20
    unsigned char color[0x20];          // +0x24
};
static_assert(sizeof(BlurParams) == 0x44, "BlurParams");

__forceinline void** VT(void* o) { return *(void***)o; }
__forceinline void Release(char* o) {
    if (o && _InterlockedExchangeAdd((volatile long*)&((Struct_Release_a0_3*)o)->unk08[0], -1) == 1 && o)
        ((void (*)(void*, int))VT(o)[0])(o, 1);
}
__forceinline RectF TargetRect(char* a1) {
    RectF r;
    r.x0 = 0.0f;
    r.y0 = 0.0f;
    r.x1 = (float)(unsigned long long)*(unsigned*)&((GFxDisplayContext*)a1)->mcWidth;
    r.y1 = (float)(unsigned long long)*(unsigned*)&((GFxDisplayContext*)a1)->mcHeight;
    return r;
}
}

extern "C" long long sub_140df00a0(GFxDisplayContext* displayContext /* src: GUESS (medium) */, GFxDisplayContextFilters* state /* src: GUESS (medium) */, GFxCharacter* a3, Struct_140df00a0_a4* rec /* src: GUESS (low) */, bool isFinal /* src: GUESS (medium) */) {
    (void)(void*)a3;
    unsigned count = rec->count;
    void* r = (void*)((GFxRenderConfig*)((void*)displayContext->pRenderConfig))->pRenderer;
    if ((void*)displayContext->pRealParentMatrix3D)
        ((void (*)(void*, void*))VT(r)[0xb8 / 8])(r, (void*)displayContext->pRealParentMatrix3D);
    if (!isFinal)
        ((void (*)(void*))VT(r)[0x48 / 8])(r);

    unsigned char flag = displayContext->IsInPrePass;
    unsigned limit = flag ? count - 1 : count;
    if (limit) {
        unsigned last = flag ? count : count - 1;
        unsigned i = 0;
        do {
            Struct_140df00a0_f* f = &rec->filters[(unsigned long long)i];
            unsigned char type;
            bool bigBlur = false;
            if (f->blurX > 1.0f || f->blurY > 1.0f) {
                type = f->filterFlags & 0xf;
                if (type == 1)
                    bigBlur = true;
            } else {
                type = f->filterFlags & 0xf;
            }
            unsigned char f23 = ((Struct_140df00a0_f_2*)f)->colorAlpha;
            bool t0 = f23 && type == 0;
            bool t3 = f23 && type == 3;
            bool t2 = f23 && type == 2;
            if (!(bigBlur || t0 || t2 || type == 6 || t3))
                goto next;
            {
                ((void (*)(void*, void*))VT(r)[0x70 / 8])(r, g_MapMenu_GetVisibleRect_vector);
                Struct_140df00a0_rt* rt = 0;
                if (i != last) {
                    rt = (Struct_140df00a0_rt*)((void* (*)(void*, void*, unsigned, unsigned, unsigned char))VT(r)[0x50 / 8])(
                        r, &displayContext->mcRect_Left, displayContext->mcWidth, displayContext->mcHeight, 0);
                    if (rt)
                        _InterlockedExchangeAdd((volatile long*)&rt->refCount, 1);
                }
                if (!rt) {
                    if (i != last) {
                        last = i;
                        limit = i + 1;
                    }
                    if (!isFinal)
                        ((void (*)(void*))VT(r)[0x90 / 8])(r);
                }

                if (type == 6) {
                    if (i == last) {
                        const float* cx = (const float*)(void*)displayContext->pRealParentCxform;
                        float m[20];  // rbp+0x20
                        for (int row = 0; row < 5; ++row) {
                            const float* s = (const float*)&((Struct_140df00a0_unk4C_el*)(&f->colorMatrix))[row];
                            m[row * 4 + 0] = (cx[0] * s[0]) * cx[6];
                            m[row * 4 + 1] = (s[1] * cx[2]) * cx[6];
                            m[row * 4 + 2] = (s[2] * cx[4]) * cx[6];
                            m[row * 4 + 3] = s[3] * cx[6];
                        }
                        m[16] = (cx[1] / 255.0f + f->redOffset) * cx[6];
                        m[17] = (cx[3] / 255.0f + f->greenOffset) * cx[6];
                        m[18] = (cx[5] / 255.0f + f->blueOffset) * cx[6];
                        m[19] = (cx[7] / 255.0f + f->alphaOffset) * cx[6];
                        RectF rc = TargetRect((char*)displayContext);  // rsp+0x40
                        ((void (*)(void*, void*, RectF*, void*, float*, unsigned char))VT(r)[0x168 / 8])(
                            r, displayContext->pFilterRTT, &rc, &displayContext->mcRect_Left, m, 1);
                    } else {
                        RectF rc = TargetRect((char*)displayContext);  // rsp+0x50
                        ((void (*)(void*, void*, RectF*, void*, void*, unsigned char))VT(r)[0x168 / 8])(
                            r, displayContext->pFilterRTT, &rc, &displayContext->mcRect_Left, &f->colorMatrix, 0);
                    }
                } else {
                    BlurParams bp;
                    bp.f08 = f->modeFlags;
                    bp.f14 = f->quality;
                    bp.f20 = f->color;
                    bp.f24 = f->secondColor;
                    bp.f28 = f->strength;
                    const unsigned char* col = (i == last) ? (const unsigned char*)(void*)displayContext->pRealParentCxform
                                                           : (const unsigned char*)&f->colorTransform;
                    for (int b = 0; b < 0x20; ++b)
                        bp.color[b] = col[b];
                    float sx = displayContext->scrXScale * 20.0f;
                    float sy = displayContext->scrYScale * 20.0f;
                    float bx = f->blurX * sx;
                    bp.blurX = (1.0f > bx) ? 1.0f : bx;
                    float by = f->blurY * sy;
                    bp.blurY = (1.0f > by) ? 1.0f : by;
                    bp.offY = f->offsetY * sy;
                    bp.offX = f->offsetX * sx;
                    RectF rc = TargetRect((char*)displayContext);  // rsp+0x60
                    ((void (*)(void*, void*, RectF*, void*, BlurParams*, unsigned char))VT(r)[0x160 / 8])(
                        r, displayContext->pFilterRTT, &rc, &displayContext->mcRect_Left, &bp, i == last);
                }

                if (i != last) {
                    ((void (*)(void*))VT(r)[0x48 / 8])(r);
                    if (rt)
                        _InterlockedExchangeAdd((volatile long*)&rt->refCount, 1);
                    Release((char*)displayContext->pFilterRTT);
                    displayContext->pFilterRTT = rt;
                }
                Release((char*)rt);
            }
        next:
            ++i;
        } while (i < limit);
    }

    *(void**)&displayContext->pParentCxform = (void*)displayContext->pRealParentCxform;
    if ((void*)displayContext->pRealParentMatrix3D) {
        *(void**)&displayContext->pParentMatrix3D = (void*)displayContext->pRealParentMatrix3D;
        *(void**)&displayContext->pRealParentMatrix3D = 0;
    }
    --displayContext->FilterStack;
    if (displayContext->IsInPrePass) {
        long long res = ((long long (*)(void*))VT(r)[0x90 / 8])(r);
        if (displayContext->FilterStack <= 0)
            return res;
    } else {
        Release((char*)displayContext->pFilterRTT);
        displayContext->pFilterRTT = 0;
    }
    return GFxDisplayContextFilters_CopyFilterStateFrom(&displayContext->IsInPrePass, state);
}
