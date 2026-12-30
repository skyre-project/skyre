// name: GASPrototype<GASGlowFilterObject,GASEnvironment>::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASPrototype<GASGlowFilterObject,GASEnvironment>'s vtable 141a3a338 in the GFx 3.3.94 library)
// sub_140de0620: object dtor (vtable fixups, base dtors, optional free via MM vtbl[0x60] or sized delete)
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140de0620_sub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140de0620_sub {
    void* vtbl;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140de0620_sub) == 0x8, "Struct_140de0620_sub layout");
}

namespace {
// Struct_140de0620_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140de0620_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    void* unk20;  // 20
    unsigned char _pad_28[0xE0];
    unsigned char prototypeBase[0x8];  // 108  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140de0620_self) == 0x110, "Struct_140de0620_self layout");
}
struct Rec;
extern "C" void GASPrototypeBase_dtor(Rec* r);  // 140d11840
extern "C" void GASBitmapFilterObject_dtor(char* a);  // 140ddd750
extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141a3a338[];
extern "C" char DAT_141a3a380[];
extern "C" char DAT_141a3a428[];
extern "C" char DAT_141a3a248[];
extern "C" char DAT_141a3a290[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140de0620(Struct_140de0620_self* objectBase /* src: GUESS (medium) */, char flags) {
    Struct_140de0620_self* self = objectBase;
    self->vtbl = GASPrototype_GASGlowFilterObject_GASEnvironment_vftable;
    self->unk20 = GASPrototype_GASGlowFilterObject_GASEnvironment_vftable_20;
    Struct_140de0620_sub* sub = (Struct_140de0620_sub*)&self->prototypeBase;
    sub->vtbl = GASPrototype_GASGlowFilterObject_GASEnvironment_vftable_108;
    GASPrototypeBase_dtor((Rec*)sub);
    self->vtbl = GASGlowFilterObject_vftable;
    self->unk20 = GASGlowFilterObject_vftable_GASObjectInterface;
    GASBitmapFilterObject_dtor((char*)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, objectBase);
            return objectBase;
        }
        ((void (*)(void*, unsigned))crt_global_delete)(objectBase, 0x148);
    }
    return objectBase;
}
