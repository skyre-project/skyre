// name: GASBooleanProto::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASBooleanProto's vtable 141a33e28 in the GFx 3.3.94 library)
// sub_140db6030: ctor-like init of a 0xB0-byte object (3 vptrs, base inits), optional virtual notify or sized free by flags
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a33e28.h"
#include "global_names.h"  // global names

namespace {
// Struct_140db6030_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140db6030_self {
    unsigned char _pad_0[0x70];
    unsigned char prototypeBase[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140db6030_self) == 0x78, "Struct_140db6030_self layout");
}

namespace {
// Struct_140db6030_v: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db6030_v {
    void* vtbl;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db6030_v) == 0x8, "Struct_140db6030_v layout");
}
struct Rec;
extern "C" char DAT_141a33d30[];
extern "C" char DAT_141a33d78[];
extern "C" char DAT_141a33e20[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" void GASPrototypeBase_dtor(Rec* r);  // 140d11840
extern "C" void crt_global_delete();  // 141177a80

extern "C" GVClass_141a33e28* sub_140db6030(GVClass_141a33e28* self, char flags /* src: GUESS (medium) */) {
    *(char**)self = GASPrototype_GASBooleanObject_GASEnvironment_vftable;
    self->unk20 = GASPrototype_GASBooleanObject_GASEnvironment_vftable_20;
    Struct_140db6030_v* v = (Struct_140db6030_v*)((Struct_140db6030_self*)self)->prototypeBase;
    v->vtbl = GASPrototype_GASBooleanObject_GASEnvironment_vftable_70;
    GASPrototypeBase_dtor((Rec*)v);
    GASObject_dtor((char*)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* g = GMemory_pGlobalHeap;
            g->vtbl->Free(g, self);
            return self;
        }
        ((void (*)(void*, int))crt_global_delete)(self, 0xB0);
    }
    return self;
}
