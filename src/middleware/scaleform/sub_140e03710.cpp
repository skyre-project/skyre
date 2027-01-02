// name: GFxFillStyle::GFxFillStyle(const GFxFillStyle&)  // src: GUESS (confidence: medium) (copies kind, colour, gradient, image and matrix, the counted ones with a reference)
#include "types/Struct_140e03710.h"
#include "types/GFxResource.h"
#include "types/GFxFillStyle.h"
#include <windows.h>
// Opaque_140e03710_v7: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e03710_v7;
// Opaque_140e03710_v6: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e03710_v6;
// Opaque_140e03710_v5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e03710_v5;

extern "C" void GFxMatrix2D_SetIdentity(void* p);  // 140d03aa0
extern "C" void RefCountImpl_AddRef(void* p);  // 140cf31e0
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void GFxResource_AddRef_077d0(void* p);  // 140d077d0
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
// copy/assign a record: release old members, copy new fields
extern "C" Struct_140e03710* sub_140e03710(Struct_140e03710* self /* src: GUESS (medium) */, GFxFillStyle* object /* src: GUESS (low) */) {
    char unk00;
    self->handleType = 0;
    self->resource = 0;
    GFxMatrix2D_SetIdentity(&self->unk20);
    self->typeFlags = 0;
    unk00 = 0;
    if ((object->Type & 0x10) != 0) {
        Opaque_140e03710_v5* unk08 = (Opaque_140e03710_v5*)(object->RawColor);
        if (unk08) {
            RefCountImpl_AddRef(unk08);
            unk00 = self->typeFlags;
        }
    }
    if ((unk00 & 0x10) != 0) {
        Opaque_140e03710_v6* unk08 = (Opaque_140e03710_v6*)(self->gradient);
        if (unk08)
            RefCountImpl_Release(unk08);
    }
    self->typeFlags = object->Type;
    self->unk01 = object->FillFlags;
    self->gradient = object->RawColor;
    if (!object->pImage) {
        Opaque_140e03710_v7* unk18 = (Opaque_140e03710_v7*)(object->imageResource);
        if (unk18)
            GFxResource_AddRef_077d0(unk18);
    }
    if (!self->handleType) {
        GFxResource** unk18 = (GFxResource**)self->resource;
        if (unk18)
            GFxResource_Release_07fb0((void**)unk18);
    }
    self->handleType = object->pImage;
    self->resource = object->imageResource;
    self->unk20 = (*(int*)&object->ImageMatrix_M_);
    self->unk24 = (*(int*)&object->imageSkewX);
    self->unk28 = (*(int*)&object->imageTranslateX);
    self->unk2C = (*(int*)&object->imageSkewY);
    self->unk30 = (*(int*)&object->imageScaleY);
    self->unk34 = (*(int*)&object->imageTranslateY);
    return self;
}
