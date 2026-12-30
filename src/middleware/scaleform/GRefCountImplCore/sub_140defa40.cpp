// name: GFxDisplayContext::BeginFilters  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.462, 1 matched callees agree; declared bool GFxDisplayContext::BeginFilters(GFxDisplayContextFilters &,GFxCharacter *,GArray<GFxFilterDesc,2,GArrayDefaultPolicy> const &))
// sub_140defa40: computes filter padding bounds and allocates a render target surface
#include "types/GFxRenderConfig.h"
#include "types/GRenderer.h"
#include "types/GFxDisplayContext.h"
#include "types/GFxDisplayContextFilters.h"
#include "types/GFxCharacter.h"
#include <stdint.h>
#include <math.h>
#include <intrin.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140defa40_base_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140defa40_base_el {
    unsigned char filters[0x9C];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140defa40_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140defa40_entry {
    unsigned char filterType;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x1];
    short angle;                        // 02  src: GUESS (low)
    short dist;                        // 04  src: GUESS (low)
    unsigned char _pad_6[0x6];
    float blurX;                        // 0C  src: GUESS (low)
    float blurY;                        // 10  src: GUESS (medium)
    unsigned int passes;                 // 14  src: GUESS (low)
    unsigned char _pad_18[0xB];
    unsigned char flags;  // 23  src: GUESS (low)
};
static_assert(sizeof(Struct_140defa40_entry) == 0x24, "Struct_140defa40_entry layout");
}

extern "C" unsigned int GFxDisplayContextFilters_CopyFilterStateFrom(void* self, void* state);  // 140defef0
extern "C" double GMatrix2D_GetXScale(void* matrix);  // 140d03910
extern "C" double GMatrix2D_GetYScale(void* matrix);  // 140d03940

extern "C" char vtbl_1420cd868[];
extern "C" char vtbl_1420cce10[];

namespace {
struct ArrayArg {
    uintptr_t data;
    uint64_t size;
};

struct RefObj {
    void (**vtbl)(RefObj*, uint32_t);
    volatile long refCount;
};
}

extern "C" bool sub_140defa40(GFxDisplayContext* displayContext /* src: GUESS (low) */, GFxDisplayContextFilters* state /* src: GUESS (medium) */, GFxCharacter* character /* src: GUESS (low) */, ArrayArg* rec /* src: GUESS (low) */) {
    uint64_t count = rec->size;
    if (!count)
        return false;

    bool hasEffect = false;
    uint32_t idx = 0;
    float padX = 0.0f;
    float padY = 0.0f;

    if (!count)
        return false;

    uintptr_t base = rec->data;
    for (uint64_t i = 0; i < count; i = ++idx) {
        Struct_140defa40_entry* entry = (Struct_140defa40_entry*)&((Struct_140defa40_base_el*)base)[i];
        float blurX = entry->blurX;
        uint8_t type = (entry->filterType) & 0x0F;

        bool isBlur = (blurX > 1.0f || entry->blurY > 1.0f) && (type == 1);
        uint8_t flags = entry->flags;
        bool isShadow = (flags != 0) && (type == 0);
        bool isGlow = (flags != 0) && (type == 2);
        bool isBevel = (flags != 0) && (type == 3);

        if (isBlur) {
            hasEffect = true;
            float passes = entry->passes;
            padX += ceilf(passes * blurX) * 20.0f;
            padY += ceilf(passes * entry->blurY) * 20.0f;
        } else if (isShadow || isGlow || isBevel) {
            hasEffect = true;
            float mult = (isBevel ? 2.0f : 1.0f) * 20.0f;
            float passes = entry->passes;
            padX += ceilf(passes * blurX) * mult;
            padY += ceilf(passes * entry->blurY) * mult;
            if (isShadow) {
                float angle = ((float)((int16_t)entry->angle) * 3.1415927f) / 1800.0f;
                float dist = (float)((int16_t)entry->dist);
                padX += ceilf((float)fabs(cosf(angle) * dist * 0.05f) * mult);
                padY += ceilf((float)fabs(sinf(angle) * dist * 0.05f) * mult);
            }
        } else if (type == 6) {
            hasEffect = true;
        }
    }

    if (!hasEffect)
        return false;

    GFxDisplayContextFilters_CopyFilterStateFrom(state, &displayContext->IsInPrePass);
    displayContext->scrXScale = GMatrix2D_GetXScale(&displayContext->ViewportMatrix_M_);
    displayContext->scrYScale = GMatrix2D_GetYScale(&displayContext->ViewportMatrix_M_);

    float tmpRect[4];
    float* rect = ((float* (*)(GFxCharacter*, float*, uint64_t))character->vtbl->Unk_0D)(character, tmpRect, (uint64_t)(void*)displayContext->pParentMatrix);

    float r1 = rect[1];
    float r2 = rect[2];
    float r3 = rect[3];
    float x0 = rect[0] - padX;
    displayContext->mcRect_Top = r1;
    displayContext->mcRect_Right = r2;
    displayContext->mcRect_Bottom = r3;

    float x1 = padX + displayContext->mcRect_Right;
    float y0 = displayContext->mcRect_Top - padY;
    *(float*)&displayContext->mcRect_Left = x0;
    float y1 = padY + displayContext->mcRect_Bottom;
    displayContext->mcRect_Right = x1;
    displayContext->mcRect_Top = y0;
    displayContext->mcRect_Bottom = y1;

    displayContext->mcWidth = (int32_t)(int64_t)ceilf((x1 - x0) * displayContext->scrXScale);
    displayContext->mcHeight = (int32_t)(int64_t)ceilf((displayContext->mcRect_Bottom - displayContext->mcRect_Top) * displayContext->scrYScale);

    GFxRenderConfig* ctxHolder = (GFxRenderConfig*)(void*)displayContext->pRenderConfig;
    GRenderer* ren = (GRenderer*)(void*)ctxHolder->pRenderer;
    (*(void (**)(void*))(*(uintptr_t*)ren + 0x170))(ren);

    ctxHolder = (GFxRenderConfig*)(void*)displayContext->pRenderConfig;
    ren = (GRenderer*)(void*)ctxHolder->pRenderer;
    RefObj* newSurf = (*(RefObj * (**)(void*, void*, uint32_t, uint32_t, bool))(*(uintptr_t*)ren + 0x50))(
        ren, &displayContext->mcRect_Left, displayContext->mcWidth, displayContext->mcHeight, true);

    if (newSurf)
        _InterlockedExchangeAdd(&newSurf->refCount, 1);

    RefObj* oldSurf = (RefObj*)displayContext->pFilterRTT;
    if (oldSurf) {
        if (_InterlockedExchangeAdd(&oldSurf->refCount, -1) == 1) {
            if (oldSurf)
                oldSurf->vtbl[0](oldSurf, 1);
        }
    }
    displayContext->pFilterRTT = newSurf;

    if (!newSurf) {
        GFxDisplayContextFilters_CopyFilterStateFrom(&displayContext->IsInPrePass, state);
        return false;
    }

    bool flagZero = (displayContext->Is3D == 0);
    *(void**)&displayContext->pRealParentCxform = (void*)displayContext->pParentCxform;
    *(void**)&displayContext->pParentCxform = vtbl_1420cd868;
    if (!flagZero) {
        *(void**)&displayContext->pRealParentMatrix3D = (void*)displayContext->pParentMatrix3D;
        *(void**)&displayContext->pParentMatrix3D = vtbl_1420cce10;
        ctxHolder = (GFxRenderConfig*)(void*)displayContext->pRenderConfig;
        ren = (GRenderer*)(void*)ctxHolder->pRenderer;
        ren->vtbl->SetWorld3D(ren, 0);
        displayContext->Is3D = 0;
    }

    ctxHolder = (GFxRenderConfig*)(void*)displayContext->pRenderConfig;
    ren = (GRenderer*)(void*)ctxHolder->pRenderer;
    ((void (*)(GRenderer*, uint32_t))ren->vtbl->PushBlendMode)(ren, 0x0D);
    ++*(uint32_t*)&displayContext->FilterStack;
    return true;
}
