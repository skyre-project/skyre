// name: GFxStaticTextCharacterDef::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 0 of GFxStaticTextCharacterDef's vtable 141a3c950 in the GFx 3.3.94 library)
// Scalar deleting destructor: base dtor on +0x48 subobject, vtable reset, conditional free (flags bit0).
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e082e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e082e0_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x40];
    unsigned char unk48[0x8];  // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e082e0_self) == 0x50, "Struct_140e082e0_self layout");
}
extern "C" void GFxStaticTextCharacterDef_dtor(void* p);  // 140e080c0
extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141a2b938[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140e082e0(Struct_140e082e0_self* self, char flags /* src: GUESS (medium) */) {
    GFxStaticTextCharacterDef_dtor(&self->unk48);
    self->unk00 = GFxResource_vftable;
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            GMemoryHeap* mm = GMemory_pGlobalHeap;
            mm->vtbl->Free(mm, self);
            return self;
        }
        ((void (*)(void*, int))crt_global_delete)(self, 0x68);
    }
    return self;
}
