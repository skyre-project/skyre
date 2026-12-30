// name: GFxFillStyle::GetGradientFillTexture  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.500, 5 matched callees agree; declared bool GFxFillStyle::GetGradientFillTexture(GRenderer::FillTexture *,GFxDisplayContext const &,float,GMatrix2D const *)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e05020: builds a transformed 0x20-byte record at a2 from a1 and a3 (fixed-point *1/32768 scale), returns char success.
#include "types/GFxDisplayContext.h"
#include "types/GFxFillStyle.h"
#include "types/GFxResource.h"
#include <string.h>
#include <stdint.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e05020_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e05020_v10 {
    unsigned char _pad_0[0x18];
    void* imageInfo;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e05020_v10) == 0x20, "Struct_140e05020_v10 layout");
}

namespace {
// Struct_140e05020_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e05020_a2 {
    void* texture;                        // 00  src: GUESS (medium)
    float textureMatrix;                        // 08  src: GUESS (medium)
    float unk0C;                        // 0C
    float scaledScaleX;                        // 10  src: GUESS (low)
    float unk14;                        // 14
    float scaledShearX;                        // 18  src: GUESS (low)
    float centeredTranslation;                        // 1C  src: GUESS (low)
    int unk20;                          // 20
    int unk24;                          // 24
};
static_assert(sizeof(Struct_140e05020_a2) == 0x28, "Struct_140e05020_a2 layout");
}

extern "C" float* GMatrix2D_Prepend(float* a, const float* b);  // 140d039e0
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" void GFxMatrix2D_SetIdentity(void* p);  // 140d03aa0
extern "C" void GMatrix2D_SetInverse(void* a, void* b);  // 140d03ac0
extern "C" void GMatrix2D_Append(float* a, float* b);  // 140d034f0
extern "C" GFxResource* GFxResourceHandle_GetResource(void* a, void* b);  // 140e033a0
extern "C" void* GFxGradientData_CreateImageResource(void* a, void* b, void* c, void* d, void* e, void* f, bool g);  // 140e04e00
extern "C" void GFxResourcePtr_GFxImageResource_assign_03b80(void* a, void* b);  // 140e03b80

namespace {
#pragma pack(push, 1)
struct Tmp23 {
    float a;
    long long b;
    int c;
    float d;
    int e;
};
#pragma pack(pop)
struct Blk28 {
    unsigned long long lo;
    unsigned long long hi;
    int v29;
    int v30;
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" char sub_140e05020(GFxFillStyle* self, Struct_140e05020_a2* ptexture, GFxDisplayContext* object /* src: GUESS (low) */, float scaleMultiplier, float* s9gImgAdjust) {
    void* renderer = ((void**)(void*)object->pRenderConfig)[3];
    Blk28 blk;
    GFxMatrix2D_SetIdentity(&blk);
    Struct_140e05020_v10* resource = (Struct_140e05020_v10*)GFxResourceHandle_GetResource((void*)object->pResourceBinding, &self->pImage);
    if (!resource) {
        if (self->pImage == 1)
            return 0;
        void* imageResource = GFxGradientData_CreateImageResource(self->RawColor, (void*)object->pWeakLib, (void*)object->pGradientParams, (void*)object->pImageCreator, (void*)object->pRenderConfig, (void*)object->pLog, false);
        resource = (Struct_140e05020_v10*)imageResource;
        if (!imageResource)
            return 0;
        GFxResourcePtr_GFxImageResource_assign_03b80(&self->pImage, imageResource);
        GFxResource_Release_07fb0((void**)resource);
    }
    void* unk18 = resource->imageInfo;
    if (!unk18)
        return 0;
    void* unk00 = (*(void* (**)(void*, void*))(*(char**)unk18 + 0x18))(unk18, renderer);
    ptexture->unk20 = 1;
    ptexture->texture = unk00;
    ptexture->unk24 = 1;
    GFxMatrix2D_SetIdentity(&ptexture->textureMatrix);
    bool zf = (self->Type == 0x10);
    float unk10 = ptexture->scaledScaleX;
    float scaledShearX = ptexture->scaledShearX * 0.000030517578f;
    ptexture->textureMatrix = ptexture->textureMatrix * 0.000030517578f;
    float unk0C = ptexture->unk0C * 0.000030517578f;
    ptexture->scaledShearX = scaledShearX;
    float unk1C = ptexture->centeredTranslation;
    ptexture->unk0C = unk0C;
    float scaledScaleX = unk10 * 0.000030517578f;
    ptexture->unk14 = ptexture->unk14 * 0.000030517578f;
    float scaledTranslation = unk1C * 0.000030517578f;
    ptexture->scaledScaleX = scaledScaleX;
    float centeredTranslation;
    if (zf)
        centeredTranslation = scaledTranslation + 0.0f;
    else
        centeredTranslation = scaledTranslation + 0.5f;
    ptexture->centeredTranslation = centeredTranslation;
    ptexture->scaledScaleX = scaledScaleX + 0.5f;
    blk.v30 = *(int*)&self->imageTranslateY;
    blk.lo = *(unsigned long long*)&self->ImageMatrix_M_;
    blk.hi = *(unsigned long long*)&self->imageTranslateX;
    blk.v29 = *(int*)&self->imageScaleY;
    if (s9gImgAdjust)
        GMatrix2D_Append((float*)&blk, s9gImgAdjust);
    Tmp23 inverseMatrix;
    GFxMatrix2D_SetIdentity(&inverseMatrix);
    GMatrix2D_SetInverse(&inverseMatrix, &blk);
    GMatrix2D_Prepend(&ptexture->textureMatrix, (const float*)&inverseMatrix);
    inverseMatrix.a = scaleMultiplier;
    inverseMatrix.d = scaleMultiplier;
    inverseMatrix.b = 0;
    inverseMatrix.c = 0;
    inverseMatrix.e = 0;
    GMatrix2D_Prepend(&ptexture->textureMatrix, (const float*)&inverseMatrix);
    return 1;
}
