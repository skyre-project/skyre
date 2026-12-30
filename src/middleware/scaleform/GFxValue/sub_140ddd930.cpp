// name: GASBitmapFilterProto::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASBitmapFilterProto's vtable 141a39b90 in the GFx 3.3.94 library)
// sub_140ddd930: object dtor chain (vtables at +0/+0x20/+0x108), then conditional virtual-call or sized free by flag bits.
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a39b90.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ddd930_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ddd930_self {
    unsigned char _pad_0[0x108];
    unsigned char prototypeBase[0x8];  // 108  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ddd930_self) == 0x110, "Struct_140ddd930_self layout");
}

namespace {
// Struct_140ddd930_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ddd930_v4 {
    void* vtbl;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ddd930_v4) == 0x8, "Struct_140ddd930_v4 layout");
}

struct Rec;

extern "C" char DAT_141a39a98[];
extern "C" char DAT_141a39ae0[];
extern "C" char DAT_141a39b88[];
extern "C" char DAT_141a399a8[];
extern "C" char DAT_141a399f0[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" void GASPrototypeBase_dtor(Rec* r);  // 140d11840
extern "C" void crt_global_delete();  // 141177a80

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" GVClass_141a39b90* sub_140ddd930(GVClass_141a39b90* self, char flags) {
    *(char**)self = GASPrototype_GASBitmapFilterObject_GASEnvironment_vftable;
    self->unk20 = GASPrototype_GASBitmapFilterObject_GASEnvironment_vftable_20;
    Struct_140ddd930_v4* secondaryBase = (Struct_140ddd930_v4*)((Struct_140ddd930_self*)self)->prototypeBase;
    secondaryBase->vtbl = GASPrototype_GASBitmapFilterObject_vftable_108;
    GASPrototypeBase_dtor((Rec*)secondaryBase);
    *(char**)self = GASBitmapFilterObject_vftable;
    self->unk20 = GASBitmapFilterObject_vftable_GASObjectInterface;
    GASObject_dtor((char*)self);
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return self;
        }
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x148);
    }
    return self;
}
