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
    char unk00;                         // 00
    char unk01;                         // 01
    unsigned char _pad_2[0x6];
    void* unk08;                        // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
    void* unk18;                        // 18
    int unk20;                          // 20
    int unk24;                          // 24
    int unk28;                          // 28
    int unk2C;                          // 2C
    int unk30;                          // 30
    int unk34;                          // 34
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
    self->unk10 = 0;
    self->unk18 = 0;
    GFxMatrix2D_SetIdentity(&self->unk20);
    unk00 = 0;
    self->unk00 = 0;
    if ((object->unk00 & 0x10) != 0) {
        Opaque_140e03710_v5* unk08 = (Opaque_140e03710_v5*)(object->unk08);
        if (unk08) {
            RefCountImpl_AddRef(unk08);
            unk00 = self->unk00;
        }
    }
    if ((unk00 & 0x10) != 0) {
        Opaque_140e03710_v6* unk08 = (Opaque_140e03710_v6*)(self->unk08);
        if (unk08)
            RefCountImpl_Release(unk08);
    }
    self->unk00 = object->unk00;
    self->unk01 = object->unk01;
    self->unk08 = object->unk08;
    if (!object->unk10) {
        Opaque_140e03710_v7* unk18 = (Opaque_140e03710_v7*)(object->unk18);
        if (unk18)
            GFxResource_AddRef_077d0(unk18);
    }
    if (!self->unk10) {
        Opaque_140e03710_v8** unk18 = (Opaque_140e03710_v8**)self->unk18;
        if (unk18)
            GFxResource_Release_07fb0((void**)unk18);
    }
    self->unk10 = object->unk10;
    self->unk18 = object->unk18;
    self->unk20 = object->unk20;
    self->unk24 = object->unk24;
    self->unk28 = object->unk28;
    self->unk2C = object->unk2C;
    self->unk30 = object->unk30;
    self->unk34 = object->unk34;
    return self;
}
