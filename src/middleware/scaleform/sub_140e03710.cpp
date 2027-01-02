// name: GFxFillStyle::GFxFillStyle(const GFxFillStyle&)  // src: GUESS (confidence: medium) (copies kind, colour, gradient, image and matrix, the counted ones with a reference)
#include "types/Struct_140e03710.h"
#include <windows.h>
// Opaque_140e03710_v8: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e03710_v8;
// Opaque_140e03710_v7: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e03710_v7;
// Opaque_140e03710_v6: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e03710_v6;
// Opaque_140e03710_v5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e03710_v5;

namespace {
// Struct_140e03710_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e03710_a2 {
    char typeFlags;                         // 00  src: GUESS (medium)
    char unk01;                         // 01
    unsigned char _pad_2[0x6];
    void* gradient;                        // 08  src: GUESS (low)
    int handleType;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* resource;                        // 18  src: GUESS (medium)
    int scaleX;                          // 20  src: GUESS (low)
    int skewX;                          // 24  src: GUESS (low)
    int translateX;                          // 28  src: GUESS (low)
    int skewY;                          // 2C  src: GUESS (low)
    int scaleY;                          // 30  src: GUESS (low)
    int translateY;                          // 34  src: GUESS (low)
};
static_assert(sizeof(Struct_140e03710_a2) == 0x38, "Struct_140e03710_a2 layout");
}
extern "C" void GFxMatrix2D_SetIdentity(void* p);  // 140d03aa0
extern "C" void RefCountImpl_AddRef(void* p);  // 140cf31e0
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void GFxResource_AddRef_077d0(void* p);  // 140d077d0
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
// copy/assign a record: release old members, copy new fields
extern "C" Struct_140e03710* sub_140e03710(Struct_140e03710* self /* src: GUESS (medium) */, Struct_140e03710_a2* object /* src: GUESS (low) */) {
    char unk00;
    self->handleType = 0;
    self->resource = 0;
    GFxMatrix2D_SetIdentity(&self->unk20);
    self->typeFlags = 0;
    unk00 = 0;
    if ((object->typeFlags & 0x10) != 0) {
        Opaque_140e03710_v5* unk08 = (Opaque_140e03710_v5*)(object->gradient);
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
    self->typeFlags = object->typeFlags;
    self->unk01 = object->unk01;
    self->gradient = object->gradient;
    if (!object->handleType) {
        Opaque_140e03710_v7* unk18 = (Opaque_140e03710_v7*)(object->resource);
        if (unk18)
            GFxResource_AddRef_077d0(unk18);
    }
    if (!self->handleType) {
        Opaque_140e03710_v8** unk18 = (Opaque_140e03710_v8**)self->resource;
        if (unk18)
            GFxResource_Release_07fb0((void**)unk18);
    }
    self->handleType = object->handleType;
    self->resource = object->resource;
    self->unk20 = object->scaleX;
    self->unk24 = object->skewX;
    self->unk28 = object->translateX;
    self->unk2C = object->skewY;
    self->unk30 = object->scaleY;
    self->unk34 = object->translateY;
    return self;
}
