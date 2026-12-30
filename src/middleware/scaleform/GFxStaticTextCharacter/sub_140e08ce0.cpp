// name: GFxStaticTextCharacter::Display  // src: SCALEFORM_SDK (slot of a matched vtable 0.588, 2 matched callees agree; declared void GFxStaticTextCharacter::Display(GFxDisplayContext &))
// sub_140e08ce0: renders a culling-checked display object with transform and filter parameters
#include "types/Struct_140e07ff0.h"
#include "types/GFxDisplayContext.h"
#include "types/GFxStaticTextCharacter.h"
#include <stdint.h>
#include <intrin.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e08ce0_displayObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e08ce0_displayObj {
    unsigned char _pad_0[0xC8];
    float visibleBounds;  // C8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e08ce0_displayObj) == 0xCC, "Struct_140e08ce0_displayObj layout");
}

namespace {
// Struct_140e08ce0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e08ce0_self {
    char* unk00;  // 00
    unsigned char _pad_8[0x30];
    unsigned char colorTransform[0x20];          // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char localMatrix[0x48];          // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lineBuffer[0x2C];          // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unkCC[0x4];           // CC  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e08ce0_self) == 0xD0, "Struct_140e08ce0_self layout");
}

namespace {
// Struct_140e08ce0_subObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e08ce0_subObj {
    unsigned char _pad_0[0x30];
    unsigned char isGeometryBuilt;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e08ce0_subObj) == 0x31, "Struct_140e08ce0_subObj layout");
}

namespace {
// Struct_140e08ce0_stateData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e08ce0_stateData {
    unsigned char _pad_0[0x20];
    unsigned char textRect[0x10];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char textMatrix[0x30];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char definitionFlags;                // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e08ce0_stateData) == 0x61, "Struct_140e08ce0_stateData layout");
}

namespace {
// Struct_140e08ce0_filterCtx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e08ce0_filterCtx {
    unsigned char _pad_0[0x24];
    unsigned int renderFlags;  // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e08ce0_filterCtx) == 0x28, "Struct_140e08ce0_filterCtx layout");
}

namespace {
// Struct_140e08ce0_subData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e08ce0_subData {
    unsigned char _pad_0[0x90];
    unsigned long long unk90;  // 90
    unsigned char _pad_98[0x10];
    unsigned long long unkA8;  // A8
};
static_assert(sizeof(Struct_140e08ce0_subData) == 0xB0, "Struct_140e08ce0_subData layout");
}

extern "C" void GMatrix2D_EncloseTransform(float* self, float* result, float* rect);  // 140d035f0
extern "C" float* GMatrix2D_Prepend(float* a, const float* b);  // 140d039e0
extern "C" void GRenderer_Cxform_Concatenate(float* self, const float* a2);  // 140d6e3e0
extern "C" char GFxDrawingContext_Display(char* self, void* a2, __m128i* a3, __m128i* a4, int a5, unsigned char a6);  // 140e06f20
extern "C" void GFxTextLineBuffer_Display(void* self, void* ctx, void* matrixIn, void* cxform, bool nextFrame, void* tfParam, void* hl);  // 140e2fcd0
extern "C" void sub_140e763a0(void* a1, void* drawTarget, void* lineContainer, void* boundsRect, void* a5, float offsetX, float offsetY);

namespace {
struct Mat2x3 {
    float m[6];
};

struct Mat4x2 {
    __m128i r[2];
};

struct Bounds4 {
    float v[4];
};

struct RenderParams {
    uint64_t f0;
    uint8_t f8;
    uint8_t f9;
    uint8_t fA;
    uint8_t fB;
    uint8_t fC;
    uint8_t fD;
    uint8_t fE;
    uint8_t fF;
    uint64_t f10;
    uint8_t f18;
    uint8_t f19;
    uint8_t f1A;
    uint8_t f1B;
    uint8_t f1C;
    uint8_t f1D;
    uint8_t f1E;
    uint8_t f1F;
    uint32_t f20;
    uint16_t f24;
    uint16_t f26;
    uint32_t f28;
    uint8_t f2C;
};
}  // namespace

extern "C" void sub_140e08ce0(GFxStaticTextCharacter* self /* src: GUESS (medium) */, GFxDisplayContext* renderState /* src: GUESS (low) */) {
    const float* matrix2x3 = (const float*)(*(void**)&renderState->pParentMatrix);  // src: GUESS (medium)
    Struct_140e08ce0_stateData* stateData = (Struct_140e08ce0_stateData*)(*(void**)&self->pDef);  // src: GUESS (medium)

    Mat2x3 mat2x3;  // src: GUESS (medium)
    mat2x3.m[0] = matrix2x3[0];
    mat2x3.m[1] = matrix2x3[1];
    mat2x3.m[2] = matrix2x3[2];
    mat2x3.m[3] = matrix2x3[3];
    mat2x3.m[4] = matrix2x3[4];
    mat2x3.m[5] = matrix2x3[5];
    GMatrix2D_Prepend(mat2x3.m, (const float*)((Struct_140e08ce0_self*)self)->localMatrix);

    const __m128i* matrix4x2Src = (const __m128i*)(*(void**)&renderState->pParentCxform);  // src: GUESS (medium)
    Mat4x2 mat4x2;  // src: GUESS (medium)
    mat4x2.r[0] = _mm_loadu_si128(&matrix4x2Src[0]);
    mat4x2.r[1] = _mm_loadu_si128(&matrix4x2Src[1]);
    GRenderer_Cxform_Concatenate((float*)&mat4x2, (const float*)((Struct_140e08ce0_self*)self)->colorTransform);

    if (renderState->pParentMatrix3D == nullptr) {
        Bounds4 bounds = {0.0f, 0.0f, 0.0f, 0.0f};  // src: GUESS (medium)
        GMatrix2D_EncloseTransform(mat2x3.m, bounds.v, (float*)&stateData->textRect);
        char* vtbl = (((Struct_140e08ce0_self*)self)->unk00);  // src: GUESS (medium)
        Struct_140e08ce0_displayObj* displayObj = (Struct_140e08ce0_displayObj*)(*(char* (**)(char*))(vtbl + 0xA8))((char*)self);  // src: GUESS (medium)
        float* objBounds = &displayObj->visibleBounds;  // src: GUESS (medium)
        if (objBounds[3] < bounds.v[1] || bounds.v[3] < objBounds[1] || bounds.v[2] < objBounds[0] || objBounds[2] < bounds.v[0]) {
            Struct_140e08ce0_filterCtx* filterCtx = (Struct_140e08ce0_filterCtx*)(*(void**)&renderState->pRenderConfig);  // src: GUESS (medium)
            if ((filterCtx->renderFlags & 0x100) == 0) {
                return;
            }
        }
    }

    uint8_t tintR = self->Filter_BlurX;  // src: GUESS (medium)
    uint8_t tintG = self->Filter_BlurY;  // src: GUESS (medium)
    uint8_t tintB = self->Filter_BlurStrength;  // src: GUESS (medium)
    uint8_t ctrlFlags = self->Filter_ShadowFlags;  // src: GUESS (medium)
    uint8_t maskedFlags = 0;  // src: GUESS (medium)

    RenderParams renderParams;  // src: GUESS (medium)
    renderParams.f0 = 0;
    renderParams.f8 = 0;
    renderParams.f9 = 0;
    renderParams.fA = 0;
    renderParams.fB = 0x80;
    renderParams.fC = tintR;
    renderParams.fD = tintG;
    renderParams.fE = tintB;
    renderParams.fF = 0;
    renderParams.f10 = 0;
    renderParams.f18 = 0;
    renderParams.f19 = 0;
    renderParams.f1A = 0;
    renderParams.f1B = 0;
    renderParams.f1C = 0;
    renderParams.f1D = 0;
    renderParams.f1E = 0x10;
    renderParams.f1F = 0;
    renderParams.f20 = 0;
    renderParams.f24 = 0;
    renderParams.f26 = 0;

    if ((ctrlFlags & 1) == 0) {
        maskedFlags = ctrlFlags & 0xFE;
        renderParams.f1C = self->Filter_ShadowBlurX;
        renderParams.f1D = self->Filter_ShadowBlurY;
        renderParams.f1E = self->Filter_ShadowStrength;
        renderParams.f20 = self->Filter_ShadowColor;
        renderParams.f24 = self->Filter_ShadowOffsetX;
        renderParams.f26 = self->Filter_ShadowOffsetY;
        renderParams.f1B = maskedFlags;
    }

    renderParams.f28 = self->Filter_GlowColor;
    renderParams.f2C = self->Filter_GlowSize;

    if ((stateData->definitionFlags & 1) != 0) {
        renderParams.fB = 0x83;
        renderParams.f1B = maskedFlags | 3;
    }

    GMatrix2D_Prepend(mat2x3.m, (const float*)&stateData->textMatrix);

    Struct_140e07ff0* subObj = (Struct_140e07ff0*)(*(void**)&self->pHighlight);  // src: GUESS (medium)
    if (subObj) {
        if ((((Struct_140e08ce0_subObj*)subObj)->isGeometryBuilt) == 0) {
            sub_140e763a0(subObj, &subObj->unk38, ((Struct_140e08ce0_self*)self)->lineBuffer, &self->TextGlyphRecords_Geom_VisibleRect_Left, nullptr, 0.0f, 0.0f);
            (((Struct_140e08ce0_subObj*)subObj)->isGeometryBuilt) = 1;
            subObj = (Struct_140e07ff0*)(*(void**)&self->pHighlight);
        }
        Struct_140e08ce0_subData* subData = (Struct_140e08ce0_subData*)subObj->geometry;  // src: GUESS (medium)
        if (subData && (subData->unk90 != 0 || subData->unkA8 != 0)) {
            GFxDrawingContext_Display((char*)&subObj->unk38, renderState, (__m128i*)&mat2x3, mat4x2.r, 0, 0);
        }
    }

    renderState->pChar = self;
    bool useAlt = ((self->Flags >> 1) & 1) != 0;  // src: GUESS (medium)
    GFxTextLineBuffer_Display(((Struct_140e08ce0_self*)self)->lineBuffer, renderState, &mat2x3, &mat4x2, useAlt, &renderParams, nullptr);
    self->Flags &= ~2u;
}
