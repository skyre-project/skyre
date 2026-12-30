// name: GASPrototype<GASObject,GASEnvironment>::`scalar deleting destructor'  // src: GUESS (confidence: medium) (the closest library function by code (stage gap, score 0.645))
// sub_140d11b80: ctor-style init of 3 vtables + sub-init, then conditional virtual call or sized free (0xA8); returns this.
#include "types/GASObject.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d11b80_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d11b80_a1_2 {
    unsigned char _pad_0[0x68];
    unsigned char prototypeBase[0x8];  // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d11b80_a1_2) == 0x70, "Struct_140d11b80_a1_2 layout");
}

namespace {
// Struct_140d11b80_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d11b80_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x18];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_140d11b80_a1) == 0x28, "Struct_140d11b80_a1 layout");
}
extern "C" char DAT_141a28148[];
extern "C" char DAT_141a28190[];
extern "C" char DAT_141a28238[];
extern "C" GMemoryHeap* DAT_143275ae0;

struct Rec;
extern "C" void GASObject_dtor(GASObject* self);  // 140d116d0
extern "C" void GASPrototypeBase_dtor(Rec* r);  // 140d11840
extern "C" void crt_global_delete();  // 141177a80

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" GASObject* sub_140d11b80(GASObject* self /* src: GUESS (medium) */, char flags) {
    self->__vftable = GASPrototype_GASObject_GASEnvironment_vftable;
    self->objectInterfaceVtable = GASPrototype_GASObject_GASEnvironment_vftable_20;
    char* subObject = (char*)((Struct_140d11b80_a1_2*)self)->prototypeBase;
    *(void**)subObject = GASPrototype_GASObject_GASEnvironment_vftable_68;
    GASPrototypeBase_dtor((Rec*)subObject);
    GASObject_dtor(self);
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            GMemoryHeap* obj = GMemory_pGlobalHeap;
            obj->vtbl->Free(obj, self);
            return self;
        }
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0xA8);
    }
    return self;
}
