// name: GASBlurFilterProto::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASBlurFilterProto's vtable 141a3a860 in the GFx 3.3.94 library)
// sub_140de2150: ctor for 0x148-byte object (3 vtables, base inits); optional virtual dispatch or sized free on flags.
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140de2150_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140de2150_v4 {
    void* vtbl;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140de2150_v4) == 0x8, "Struct_140de2150_v4 layout");
}

namespace {
// Struct_140de2150_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140de2150_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    void* unk20;  // 20
    unsigned char _pad_28[0xE0];
    unsigned char prototypeBase[0x8];  // 108  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140de2150_self) == 0x110, "Struct_140de2150_self layout");
}

struct Rec;

extern "C" char DAT_141a3a768[];
extern "C" char DAT_141a3a7b0[];
extern "C" char DAT_141a3a858[];
extern "C" char DAT_141a3a678[];
extern "C" char DAT_141a3a6c0[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void GASPrototypeBase_dtor(Rec* r);  // 140d11840
extern "C" void GASBitmapFilterObject_dtor(char* a);  // 140ddd750
extern "C" void crt_global_delete();  // 141177a80

extern "C" void* sub_140de2150(Struct_140de2150_self* prototype /* src: GUESS (medium) */, char flags) {
    Struct_140de2150_self* self = prototype;
    self->vtbl = GASPrototype_GASBlurFilterObject_GASEnvironment_vftable;
    self->unk20 = GASPrototype_GASBlurFilterObject_GASEnvironment_vftable_20;
    Struct_140de2150_v4* unk108 = (Struct_140de2150_v4*)&self->prototypeBase;
    unk108->vtbl = GASPrototype_GASBlurFilterObject_GASEnvironment_vftable_108;
    GASPrototypeBase_dtor((Rec*)unk108);
    self->vtbl = GASBlurFilterObject_vftable;
    self->unk20 = GASBlurFilterObject_vftable_GASObjectInterface;
    GASBitmapFilterObject_dtor((char*)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* g = GMemory_pGlobalHeap;
            g->vtbl->Free(g, self);
            return self;
        }
        ((void (*)(void*, unsigned))crt_global_delete)(self, 0x148);
    }
    return self;
}
