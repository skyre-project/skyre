// name: GASPrototype<GASMouse,GASEnvironment>::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASPrototype<GASMouse,GASEnvironment>'s vtable 141a35cb0 in the GFx 3.3.94 library)
// sub_140dbff90: ctor for a 0xA8-byte object with three vtables; optional virtual dispatch or sized free when flags&1.
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a35cb0.h"
#include "global_names.h"  // global names

namespace {
// Struct_140dbff90_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dbff90_self {
    unsigned char _pad_0[0x68];
    unsigned char prototypeBase[0x8];  // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dbff90_self) == 0x70, "Struct_140dbff90_self layout");
}

namespace {
// Struct_140dbff90_v: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dbff90_v {
    void* vtbl;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dbff90_v) == 0x8, "Struct_140dbff90_v layout");
}
struct Rec;
extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" void GASPrototypeBase_dtor(Rec* r);  // 140d11840
extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141a35cb0[];
extern "C" char DAT_141a35cf8[];
extern "C" char DAT_141a35da0[];
extern "C" char* DAT_143275ae0;

extern "C" GVClass_141a35cb0* sub_140dbff90(GVClass_141a35cb0* self, char flags) {
    *(char**)self = GASPrototype_GASMouse_GASEnvironment_vftable;
    self->unk20 = GASPrototype_GASMouse_GASEnvironment_vftable_20;
    Struct_140dbff90_v* v = (Struct_140dbff90_v*)((Struct_140dbff90_self*)self)->prototypeBase;
    v->vtbl = GASPrototype_GASMouse_GASEnvironment_vftable_68;
    GASPrototypeBase_dtor((Rec*)v);
    GASObject_dtor((char*)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            ((GMemoryHeap*)GMemory_pGlobalHeap)->vtbl->Free((GMemoryHeap*)GMemory_pGlobalHeap, (char*)self);
            return self;
        }
        ((void (*)(char*, int))crt_global_delete)((char*)self, 0xA8);
    }
    return self;
}
