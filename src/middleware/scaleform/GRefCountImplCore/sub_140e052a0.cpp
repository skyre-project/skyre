// name: GFxFillStyle::GetImageFillTexture  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.444, 3 matched callees agree; declared bool GFxFillStyle::GetImageFillTexture(GRenderer::FillTexture *,GFxDisplayContext const &,float,GMatrix2D const *)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e052a0: GFx image/glyph fill resolver. Looks up the resource (cached @a1+0x18 or via sub_140e033a0),
// asks it (vtable +0x18) for its bitmap, builds the 2x3 fill matrix into a2+8 (scaled by 1/w, 1/h from vtable
// +0x8/+0x10), and stores the repeat/smooth flags (derived from the fill-type byte at a1) at a2+0x20/+0x24.
#include "types/GFxDisplayContext.h"
#include "types/GFxFillStyle.h"
#include "types/GFxResource.h"

namespace {
// Struct_140e052a0_unk68: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e052a0_unk68 {
    unsigned char _pad_0[0x18];
    void* renderer;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e052a0_unk68) == 0x20, "Struct_140e052a0_unk68 layout");
}

namespace {
// Struct_140e052a0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e052a0_v9 {
    unsigned char _pad_0[0x18];
    void* imageInfo;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140e052a0_v9) == 0x20, "Struct_140e052a0_v9 layout");
}

namespace {
// Struct_140e052a0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e052a0_a2 {
    void* texture;                        // 00  src: GUESS (medium)
    float scaleX;                        // 08  src: GUESS (medium)
    float shearX;                        // 0C  src: GUESS (medium)
    float translateX;                        // 10  src: GUESS (medium)
    float shearY;                        // 14  src: GUESS (medium)
    float scaledShear;                        // 18  src: GUESS (low)
    float translateY;                        // 1C  src: GUESS (medium)
    int isClamped;                          // 20  src: GUESS (low)
    int isSmoothed;                          // 24  src: GUESS (low)
};
static_assert(sizeof(Struct_140e052a0_a2) == 0x28, "Struct_140e052a0_a2 layout");
}

extern "C" void GFxMatrix2D_SetIdentity(float* a);  // 140d03aa0
extern "C" GFxResource* GFxResourceHandle_GetResource(void* a, void* b);  // 140e033a0
extern "C" float* GMatrix2D_Append(float* a, float* b);  // 140d034f0
extern "C" void GMatrix2D_SetInverse(void* a, float* b);  // 140d03ac0
extern "C" float* GMatrix2D_Prepend(float* a, const float* b);  // 140d039e0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140e052a0(GFxFillStyle* self, Struct_140e052a0_a2* ptexture, GFxDisplayContext* object /* src: GUESS (low) */, float scaleMultiplier, float* s9gImgAdjust) {
    float matrix[6];  // rsp+0x30 matrix (identity, then fill matrix from the record)
    int imageRect[4];  // rsp+0x20 vtable +0x28 output (origin x, y, ...)
    float m[6];  // rsp+0x48 scale matrix {a4,0,0,0,a4,0}
    void* unk18 = ((Struct_140e052a0_unk68*)(void*)object->pRenderConfig)->renderer;
    GFxMatrix2D_SetIdentity(matrix);
    Struct_140e052a0_v9* resource;
    if (self->pImage != 0 || (resource = (Struct_140e052a0_v9*)self->imageResource) == 0) {
        resource = (Struct_140e052a0_v9*)GFxResourceHandle_GetResource((void*)object->pResourceBinding, &self->pImage);
        if (!resource) return 0;
    }
    void** imageInfo = (void**)resource->imageInfo;
    if (!imageInfo) return 0;
    void* unk00 = (*(void* (**)(void*, void*))((char*)*imageInfo + 0x18))(imageInfo, unk18);
    if (!unk00) return 0;
    int unk20 = 0;
    int unk24 = 1;
    if (self->Type != 0x40) {
        switch (self->Type) {
        case 'A':
            unk20 = 1;
            break;
        case 'B':
            unk24 = 0;
            break;
        case 'C':
            unk20 = 1;
            unk24 = 0;
            break;
        }
    }
    matrix[5] = self->imageTranslateY;
    matrix[0] = self->ImageMatrix_M_;
    matrix[1] = self->imageSkewX;
    matrix[2] = self->imageTranslateX;
    matrix[3] = self->imageSkewY;
    matrix[4] = self->imageScaleY;
    if (s9gImgAdjust) GMatrix2D_Append(matrix, s9gImgAdjust);
    (*(void (**)(void*, int*))((char*)*imageInfo + 0x28))(imageInfo, imageRect);
    ptexture->texture = unk00;
    GMatrix2D_SetInverse(&ptexture->scaleX, matrix);
    m[0] = scaleMultiplier;
    m[1] = 0.0f;
    m[2] = 0.0f;
    m[3] = 0.0f;
    m[4] = scaleMultiplier;
    m[5] = 0.0f;
    GMatrix2D_Prepend(&ptexture->scaleX, m);
    float x0 = (float)imageRect[0] + ptexture->translateX;
    float x1 = (float)imageRect[1] + ptexture->translateY;
    ptexture->translateX = x0;
    ptexture->translateY = x1;
    float inverseHeight = 1.0f / (float)(*(unsigned (**)(void*))((char*)*imageInfo + 0x10))(imageInfo);
    float imageWidth = (*(unsigned (**)(void*))((char*)*imageInfo + 0x08))(imageInfo);
    float inv = 1.0f / imageWidth;
    float unk0C = inv * ptexture->shearX;
    float unk10 = inv * ptexture->translateX;
    ptexture->scaleX = inv * ptexture->scaleX;
    float unk14 = inverseHeight * ptexture->shearY;
    ptexture->shearX = unk0C;
    float scaledShear = inverseHeight * ptexture->scaledShear;
    ptexture->translateY = inverseHeight * ptexture->translateY;
    ptexture->shearY = unk14;
    ptexture->scaledShear = scaledShear;
    ptexture->translateX = unk10;
    ptexture->isClamped = unk20;
    ptexture->isSmoothed = unk24;
    return 1;
}
