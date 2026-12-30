// name: GASObjectProto::`scalar deleting destructor'  // src: GUESS (confidence: medium) (the closest library function by code (stage gap, score 0.645))
// sub_140d11d70: vtable setup, base/member teardown, conditional free (flags&1; flags&4 selects sized delete 0xA8)
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a28240.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d11d70_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d11d70_self {
    unsigned char _pad_0[0x68];
    unsigned char prototypeBase[0x8];  // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d11d70_self) == 0x70, "Struct_140d11d70_self layout");
}

namespace {
// Struct_140d11d70_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d11d70_v4 {
    void* vtbl;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d11d70_v4) == 0x8, "Struct_140d11d70_v4 layout");
}
struct Rec;
extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" void GASPrototypeBase_dtor(Rec* r);  // 140d11840
extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141a28148[];
extern "C" char DAT_141a28190[];
extern "C" char DAT_141a28238[];
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" GVClass_141a28240* sub_140d11d70(GVClass_141a28240* self, char flags) {
    *(void**)self = GASPrototype_GASObject_GASEnvironment_vftable;
    self->unk20 = GASPrototype_GASObject_GASEnvironment_vftable_20;
    Struct_140d11d70_v4* subObject = (Struct_140d11d70_v4*)((Struct_140d11d70_self*)self)->prototypeBase;
    subObject->vtbl = GASPrototype_GASObject_GASEnvironment_vftable_68;
    GASPrototypeBase_dtor((Rec*)subObject);
    GASObject_dtor((char*)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return self;
        }
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0xA8);
    }
    return self;
}
