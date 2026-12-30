// name: GFxEditTextCharacter::Display  // src: SCALEFORM_SDK (slot 29 of GFxEditTextCharacter's vtable 141a2fd20 in the GFx 3.3.94 library)
// sub_140d90880: Scaleform GFx display object render/cull/filter pass
#include "types/GFxMovieRoot.h"
#include "types/GRenderer.h"
#include "types/Struct_140d8e180.h"
#include "types/GFxEditTextCharacter.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <math.h>
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140d90880_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d90880_self {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x30];
    float colorTransform;  // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x1C];
    float matrix;  // 58  src: GUESS (medium)
    unsigned char _pad_5C[0xD3];
    unsigned char backgroundAlpha;  // 12F  src: GUESS (medium)
    unsigned char _pad_130[0x3];
    unsigned char borderAlpha;  // 133  src: GUESS (medium)
    unsigned char _pad_134[0x4];
};
static_assert(sizeof(Struct_140d90880_self) == 0x138, "Struct_140d90880_self layout");
}

namespace {
// Struct_140d90880_unk68: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d90880_unk68 {
    unsigned char _pad_0[0x18];
    void* renderer;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d90880_unk68) == 0x20, "Struct_140d90880_unk68 layout");
}

namespace {
// Struct_140d90880_fi: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d90880_fi {
    unsigned char _pad_0[0x1];
    unsigned char green;  // +01  src: GUESS (medium)
    unsigned char red;  // +02  src: GUESS (medium)
    unsigned char _pad_3[0xD];
    void* shadowOffsets;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x10];
    void* textOffsets;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d90880_fi) == 0x30, "Struct_140d90880_fi layout");
}

namespace {
// Struct_140d90880_unk198: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d90880_unk198 {
    unsigned char _pad_0[0x30];
    unsigned long long textOffsetCount;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d90880_unk198) == 0x38, "Struct_140d90880_unk198 layout");
}

namespace {
// Struct_140d90880_p118: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d90880_p118 {
    unsigned char _pad_0[0x180];
    void* textEditor;  // 180  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d90880_p118) == 0x188, "Struct_140d90880_p118 layout");
}

namespace {
// Struct_140d90880_pass: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d90880_pass {
    void* colorTransform;                        // 00  src: GUESS (medium)
    void* mat;                        // 08  src: GUESS (low)
    void* worldMatrix;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x10];
    unsigned char isThreeD;  // 28  src: GUESS (medium)
    unsigned char _pad_29[0x3F];
    char* context;  // 68  src: GUESS (low)
    unsigned char _pad_70[0x8];
    char* character;  // 78  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d90880_pass) == 0x80, "Struct_140d90880_pass layout");
}

// Opaque_140d90880_m3d: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d90880_m3d;

namespace {
// Struct_140d90880_c68: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d90880_c68 {
    unsigned char _pad_0[0x18];
    void* renderer;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x4];
    unsigned int renderFlags;  // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d90880_c68) == 0x28, "Struct_140d90880_c68 layout");
}

extern "C" void GMatrix2D_EncloseTransform(float* self, float* result, float* rect);  // 140d035f0
extern "C" float* GMatrix2D_Prepend(float* a, const float* b);  // 140d039e0
extern "C" long long GFxMatrix2D_SetIdentity(unsigned long long* matrix);  // 140d03aa0
extern "C" char* GFxCharacter_GetLocalMatrix3D(char* self, char* a2);  // 140d33d30
extern "C" char GFxMovieRoot_IsFocused(char* self, char* ch);  // 140d4b5c0
extern "C" char GFxTextDocView_Display(void* docView, void* a2, void* a3, void* a4, char nextFrame);  // 140e48d20
extern "C" long long GFxTextDocView_GetViewRect(long long self);  // 140e4df10
extern "C" void sub_140e4f7f0(char* a);
extern "C" void sub_140e4f800(char* a, char* b, char* c, char* d, unsigned char e);

extern "C" void GRenderer_Cxform_Concatenate(float* self, const float* a2);  // 140d6e3e0
extern "C" void MultiplyMatrix4x4(float* product, const float* a2, const float* a3);  // 140d015b0
extern "C" void GFx_RecalculateRectToFit16Bit(void* matrix, long long bounds, void* a3);  // 140e33070
extern "C" void sub_140e515e0(void* textEditor, void* context, void* fieldMatrix, void* colorTransform);

extern "C" __m128 DAT_1420cce10[4];
extern "C" __m128 DAT_1420cce50;
extern "C" float DAT_1420cce60;
extern "C" float DAT_1420cce64;
extern "C" uint16_t DAT_141a30308[];

namespace {

struct Mat2x4 {
    float m[6];
};

struct Cxform {
    __m128 r0;
    __m128 r1;
};

struct alignas(16) Mat4x4 {
    __m128 r[4];
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d90880(GFxEditTextCharacter* self /* src: GUESS (medium) */, Struct_140d90880_pass* pass /* src: GUESS (low) */) {
    Struct_140d90880_c68* ctx68 = (Struct_140d90880_c68*)pass->context;
    GRenderer* renderer = (GRenderer*)ctx68->renderer;
    if (!renderer)
        return;

    Mat2x4 mat39;
    GFxMatrix2D_SetIdentity((unsigned long long*)&mat39);

    if (!pass->isThreeD) {
        const float* srcMat = (const float*)pass->mat;
        mat39.m[0] = srcMat[0];
        mat39.m[1] = srcMat[1];
        mat39.m[2] = srcMat[2];
        mat39.m[3] = srcMat[3];
        mat39.m[4] = srcMat[4];
        mat39.m[5] = srcMat[5];
        GMatrix2D_Prepend(mat39.m, &((Struct_140d90880_self*)self)->matrix);
    }

    const __m128* srcCx = (const __m128*)pass->colorTransform;
    Cxform colorTransform;
    colorTransform.r0 = _mm_loadu_ps((const float*)&srcCx[0]);
    colorTransform.r1 = _mm_loadu_ps((const float*)&srcCx[1]);
    GRenderer_Cxform_Concatenate((float*)&colorTransform, &((Struct_140d90880_self*)self)->colorTransform);

    float* boundsObj = ((float* (*)(char*))(*(const GFxEditTextCharacter_vtbl**)self)->GetMovieRoot)((char*)self);
    if (!boundsObj)
        return;

    uint8_t is3D = pass->isThreeD;
    uint8_t savedIs3D = is3D;
    const __m128* pMat3D = (const __m128*)pass->worldMatrix;
    const __m128* srcMat3D = pMat3D ? pMat3D : g_GMatrix3D_MatrixInverse_vector;

    Mat4x4 mat49;
    mat49.r[0] = _mm_loadu_ps((const float*)&srcMat3D[0]);
    mat49.r[1] = _mm_loadu_ps((const float*)&srcMat3D[1]);
    mat49.r[2] = _mm_loadu_ps((const float*)&srcMat3D[2]);
    mat49.r[3] = _mm_loadu_ps((const float*)&srcMat3D[3]);

    Mat4x4 mat45;
    union {
        __m128 v;
        float f[4];
        int16_t w[8];
    } rect54;

    if (is3D) {
        char tmp53[64];
        Opaque_140d90880_m3d* m3d = (Opaque_140d90880_m3d*)GFxCharacter_GetLocalMatrix3D((char*)self, tmp53);
        mat45 = mat49;
        MultiplyMatrix4x4((float*)&mat49, (const float*)m3d, (const float*)&mat45);
        void* r = ((Struct_140d90880_unk68*)pass->context)->renderer;
        ((GRenderer*)r)->vtbl->SetWorld3D((GRenderer*)r, &mat49);
        pass->worldMatrix = &mat49;
        _mm_storeu_ps(&mat39.m[0], g_MapMenu_GetVisibleRect_vector);
        mat39.m[4] = g_MapMenu_GetVisibleRect_float;
        mat39.m[5] = g_MapMenu_GetVisibleRect_float_2;
    } else if (!pMat3D) {
        float* viewRect = (float*)GFxTextDocView_GetViewRect((long long)self->textDocView);
        _mm_storeu_ps(rect54.f, _mm_setzero_ps());
        GMatrix2D_EncloseTransform(mat39.m, rect54.f, viewRect);
        if (((GFxMovieRoot*)boundsObj)->VisibleFrameRect_Bottom < rect54.f[1] ||
            rect54.f[3] < ((GFxMovieRoot*)boundsObj)->VisibleFrameRect_Top ||
            rect54.f[2] < ((GFxMovieRoot*)boundsObj)->VisibleFrameRect ||
            ((GFxMovieRoot*)boundsObj)->VisibleFrameRect_Right < rect54.f[0]) {
            Struct_140d90880_c68* context = (Struct_140d90880_c68*)pass->context;
            if ((context->renderFlags & 0x100) == 0)
                return;
        }
    }

    const float* alphaRow = (const float*)&colorTransform.r1;
    if (fabs(alphaRow[2]) < 0.001000000047497451 && fabs(alphaRow[3]) < 1.0)
        return;

    union {
        Mat2x4 mat;
        int16_t w[10];
    } outlineVerts;

    if (((Struct_140d90880_self*)self)->borderAlpha > 0 || ((Struct_140d90880_self*)self)->backgroundAlpha > 0) {
        renderer->vtbl->SetCxform(renderer, &colorTransform);
        _mm_storeu_ps((float*)&mat45.r[0], _mm_loadu_ps(&mat39.m[0]));
        ((float*)&mat45.r[1])[0] = mat39.m[4];
        ((float*)&mat45.r[1])[1] = mat39.m[5];

        float fitRect[4];
        _mm_storeu_ps(fitRect, _mm_setzero_ps());
        long long viewRectHandle = GFxTextDocView_GetViewRect((long long)self->textDocView);
        GFx_RecalculateRectToFit16Bit(&mat45, viewRectHandle, fitRect);
        renderer->vtbl->SetMatrix(renderer, &mat45);

        int16_t bottomY = (int16_t)(int)fitRect[3];
        rect54.w[5] = bottomY;
        rect54.w[7] = bottomY;
        outlineVerts.w[5] = bottomY;
        outlineVerts.w[7] = bottomY;

        uint32_t col = self->unk12C;

        int16_t topY = (int16_t)(int)fitRect[1];
        rect54.w[1] = topY;
        rect54.w[3] = topY;
        outlineVerts.w[1] = topY;
        outlineVerts.w[3] = topY;
        outlineVerts.w[9] = topY;

        int16_t rightX = (int16_t)(int)fitRect[2];
        rect54.w[2] = rightX;
        rect54.w[6] = rightX;
        outlineVerts.w[2] = rightX;
        outlineVerts.w[4] = rightX;

        int16_t leftX = (int16_t)(int)fitRect[0];
        rect54.w[0] = leftX;
        rect54.w[4] = leftX;
        outlineVerts.w[0] = leftX;
        outlineVerts.w[6] = leftX;
        outlineVerts.w[8] = leftX;

        ((void (*)(void*, unsigned int*))renderer->vtbl->FillStyleColor)(renderer, &col);
        ((void (*)(void*, void*, int, int, void*))renderer->vtbl->SetVertexData)(renderer, &rect54, 4, 1, nullptr);
        ((void (*)(void*, void*, int, int, void*))renderer->vtbl->SetIndexData)(renderer, Table_GFxEditTextCharacter_Display, 6, 1, nullptr);
        renderer->vtbl->DrawIndexedTriList(renderer, 0, 0, 4, 0, 2);
        ((void (*)(void*, void*, int, int, void*))renderer->vtbl->SetVertexData)(renderer, nullptr, 0, 0, nullptr);
        ((void (*)(void*, void*, int, int, void*))renderer->vtbl->SetVertexData)(renderer, &outlineVerts, 5, 1, nullptr);
        col = self->unk130;
        ((void (*)(void*, unsigned int*))renderer->vtbl->LineStyleColor)(renderer, &col);
        renderer->vtbl->DrawLineStrip(renderer, 0, 4);
        ((void (*)(void*, void*, int, int, void*))renderer->vtbl->SetVertexData)(renderer, nullptr, 0, 0, nullptr);
        ((void (*)(void*, void*, int, int, void*))renderer->vtbl->SetIndexData)(renderer, nullptr, 0, 0, nullptr);
    }

    uint16_t flags160 = self->textFieldFlags;
    self->textFieldFlags = flags160 & 0xffbf;
    char bit6 = (flags160 >> 6) & 1;

    char hasMask = GFxMovieRoot_IsFocused((char*)boundsObj, (char*)self);
    sub_140e4f800((char*)self->textDocView, (char*)pass, (char*)&mat39, (char*)&colorTransform, hasMask);

    Struct_140d8e180* filterInfo = (Struct_140d8e180*)self->shadowStyle;
    if (filterInfo) {
        uint32_t i = 0;
        if (filterInfo->unk18 > 0) {
            uint64_t idx = 0;
            do {
                Struct_140d90880_fi* fi = (Struct_140d90880_fi*)self->shadowStyle;
                float* dstCx = (float*)&mat45;
                _mm_storeu_ps(&dstCx[0], colorTransform.r0);
                dstCx[2] = 0.0f;
                _mm_storeu_ps(&dstCx[4], colorTransform.r1);
                dstCx[4] = 0.0f;

                float scaleX = mat39.m[0];
                float skewX = mat39.m[1];
                float transX = mat39.m[2];
                float skewY = mat39.m[3];
                float scaleY = mat39.m[4];
                float transY = mat39.m[5];

                outlineVerts.mat.m[0] = scaleX;
                outlineVerts.mat.m[3] = skewY;
                outlineVerts.mat.m[1] = skewX;
                outlineVerts.mat.m[2] = transX;
                outlineVerts.mat.m[4] = scaleY;
                outlineVerts.mat.m[5] = transY;

                dstCx[0] = 0.0f;
                dstCx[1] = fi->red;
                dstCx[3] = fi->green;
                dstCx[5] = ((uint8_t*)fi)[0];

                const float* pts = (const float*)fi->shadowOffsets;
                void* docView = self->textDocView;
                float py = pts[idx * 2 + 1];
                float px = pts[idx * 2];

                outlineVerts.mat.m[2] = (scaleX * px + skewX * py) + transX;
                outlineVerts.mat.m[5] = (skewY * px + scaleY * py) + transY;

                GFxTextDocView_Display(docView, pass, &outlineVerts.mat, dstCx, bit6);
                filterInfo = (Struct_140d8e180*)self->shadowStyle;
                ++i;
                idx = i;
            } while (idx < filterInfo->unk18);
        }

        if (filterInfo->unk30 != 0) {
            uint32_t j = 0;
            uint64_t idx = 0;
            do {
                float scaleX = mat39.m[0];
                float skewX = mat39.m[1];
                float transX = mat39.m[2];
                float skewY = mat39.m[3];
                float scaleY = mat39.m[4];
                float transY = mat39.m[5];

                Struct_140d90880_fi* fi = (Struct_140d90880_fi*)self->shadowStyle;
                outlineVerts.mat.m[0] = scaleX;
                outlineVerts.mat.m[3] = skewY;
                outlineVerts.mat.m[1] = skewX;
                outlineVerts.mat.m[2] = transX;
                outlineVerts.mat.m[4] = scaleY;
                outlineVerts.mat.m[5] = transY;

                const float* pts = (const float*)fi->textOffsets;
                float py = pts[idx * 2 + 1];
                float px = pts[idx * 2];
                void* docView = self->textDocView;

                outlineVerts.mat.m[2] = (scaleX * px + skewX * py) + transX;
                outlineVerts.mat.m[5] = (skewY * px + scaleY * py) + transY;

                GFxTextDocView_Display(docView, pass, &outlineVerts.mat, &colorTransform, bit6);
                ++j;
                idx = j;
            } while (idx < ((Struct_140d90880_unk198*)self->shadowStyle)->textOffsetCount);
        } else {
            GFxTextDocView_Display(self->textDocView, pass, &mat39, &colorTransform, bit6);
        }
    } else {
        pass->character = (char*)self;
        GFxTextDocView_Display(self->textDocView, pass, &mat39, &colorTransform, bit6);
    }

    Struct_140d90880_p118* docView = (Struct_140d90880_p118*)self->textDocView;
    if (docView->textEditor != nullptr && GFxMovieRoot_IsFocused((char*)boundsObj, (char*)self)) {
        sub_140e515e0(((Struct_140d90880_p118*)self->textDocView)->textEditor, pass, &mat39, &colorTransform);
    }

    if (pass->isThreeD) {
        void* r = ((Struct_140d90880_unk68*)pass->context)->renderer;
        ((GRenderer*)r)->vtbl->SetWorld3D((GRenderer*)r, (void*)pMat3D);
    }

    pass->isThreeD = savedIs3D;
    *(const __m128**)&pass->worldMatrix = pMat3D;
    ((void (*)(char*))(*(const GFxEditTextCharacter_vtbl**)self)->DoDisplayCallback)((char*)self);

    auto endPass = (void (*)(char*, char*, void*, void*, char))&sub_140e4f7f0;
    endPass((char*)self->textDocView, (char*)pass, &mat39, &colorTransform, hasMask);
}
