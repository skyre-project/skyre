// name: GFxFillStyle::SetGradientFill  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.782; declared void GFxFillStyle::SetGradientFill(GFxFillType,GFxGradientData *,GMatrix2D const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e061f0: set flags/ptr pair (refcounted), copy 6 dwords from a4, scale two floats by 20.
#include "types/GFxFillStyle.h"
#include <windows.h>
#include <stdint.h>
// Opaque_140e061f0_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e061f0_a3;
// Opaque_140e061f0_v9: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e061f0_v9;

extern "C" void RefCountImpl_Release(void*);  // 140cf3250
extern "C" void RefCountImpl_AddRef(void*);  // 140cf31e0

extern "C" long long sub_140e061f0(GFxFillStyle* self, char fillType, Opaque_140e061f0_a3* pgradientData, unsigned int* mtx) {
    char isGradient = (char)self->Type & 0x10;
    if (!isGradient || pgradientData != self->RawColor) {
        if (isGradient) {
            Opaque_140e061f0_v9* unk08 = (Opaque_140e061f0_v9*)(self->RawColor);
            if (unk08)
                RefCountImpl_Release(unk08);
        }
        *(char*)&self->Type = fillType;
        self->RawColor = pgradientData;
        if (pgradientData)
            RefCountImpl_AddRef(pgradientData);
    }
    *(unsigned int*)&self->ImageMatrix_M_ = mtx[0];
    *(unsigned int*)&self->imageSkewX = mtx[1];
    *(unsigned int*)&self->imageTranslateX = mtx[2];
    *(unsigned int*)&self->imageSkewY = mtx[3];
    *(unsigned int*)&self->imageScaleY = mtx[4];
    unsigned int result = mtx[5];
    *(unsigned int*)&self->imageTranslateY = result;
    self->imageTranslateX = self->imageTranslateX * 20.0f;
    self->imageTranslateY = self->imageTranslateY * 20.0f;
    return result;
}
