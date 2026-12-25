// name: GFxFillStyle::SetImageFill  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.908, 1 matched callees agree; declared void GFxFillStyle::SetImageFill(GFxFillType,GFxImageResource *,GMatrix2D const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e062a0: reset a 0x38-byte record (flags, scaled 6-dword transform copy from a4, optional ref swap with a3).
#include "types/GMatrix2D.h"
#include "types/GFxFillStyle.h"
#include "types/GFxImageResource.h"

extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void GFxResource_AddRef_077d0(void* p);  // 140d077d0
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0

extern "C" void sub_140e062a0(GFxFillStyle* self, char fillType, GFxImageResource* pimage, GMatrix2D* mtx) {
    if ((self->Type & 0x10) != 0) {
        void* unk08 = self->RawColor;
        if (unk08)
            RefCountImpl_Release(unk08);
    }
    self->Type = fillType;
    self->FillFlags = 2;
    float unk00 = mtx->M_[0][0];
    *(unsigned int*)&self->ImageMatrix_M_ = *(unsigned*)mtx;
    *(unsigned int*)&self->unk24 = *(unsigned int*)&mtx->M_[0][1];
    *(unsigned int*)&self->unk28 = *(unsigned int*)&mtx->M_[0][2];
    *(unsigned int*)&self->unk2C = *(unsigned int*)&mtx->M_[1][0];
    *(unsigned int*)&self->unk30 = *(unsigned int*)&mtx->M_[1][1];
    unsigned unk14 = *(unsigned int*)&mtx->M_[1][2];
    *(unsigned int*)&self->unk34 = unk14;
    float unk28 = self->unk28 * 20.0f;
    self->ImageMatrix_M_ = unk00 * 20.0f;
    float unk24 = self->unk24 * 20.0f;
    self->unk28 = unk28;
    float unk30 = self->unk30;
    self->unk24 = unk24;
    self->unk2C = self->unk2C * 20.0f;
    float unk34 = self->unk34 * 20.0f;
    self->unk30 = unk30 * 20.0f;
    self->unk34 = unk34;
    if (pimage)
        GFxResource_AddRef_077d0(pimage);
    if (self->pImage == 0) {
        void** unk18 = (void**)self->unk18;
        if (unk18)
            GFxResource_Release_07fb0(unk18);
    }
    self->pImage = 0;
    self->unk18 = pimage;
}
