// name: GASPrototype<GASBitmapFilterObject,GASEnvironment>::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASPrototype<GASBitmapFilterObject,GASEnvironment>'s vtable 141a39a98 in the GFx 3.3.94 library)
// Vtable-set ctor/dtor (multi-base): sets vptrs, calls base dtors, conditionally frees this (flag bits 0/2).
#include "types/GASObject.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ddd7c0_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ddd7c0_p_2 {
    unsigned char _pad_0[0x108];
    unsigned char prototypeBase[0x8];  // 108  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ddd7c0_p_2) == 0x110, "Struct_140ddd7c0_p_2 layout");
}

namespace {
// Struct_140ddd7c0_q: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ddd7c0_q {
    void* vtbl;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ddd7c0_q) == 0x8, "Struct_140ddd7c0_q layout");
}

namespace {
// Struct_140ddd7c0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ddd7c0_p {
    void* unk00;  // 00
    unsigned char _pad_8[0x18];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_140ddd7c0_p) == 0x28, "Struct_140ddd7c0_p layout");
}
struct Rec;
extern "C" char DAT_141a39a98[];
extern "C" char DAT_141a39ae0[];
extern "C" char DAT_141a39b88[];
extern "C" char DAT_141a399a8[];
extern "C" char DAT_141a399f0[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GASObject_dtor(GASObject* self);  // 140d116d0
extern "C" void GASPrototypeBase_dtor(Rec* r);  // 140d11840
extern "C" void crt_global_delete();  // 141177a80

extern "C" void* sub_140ddd7c0(Struct_140ddd7c0_p* self, char flags) {
    GASObject* p = (GASObject*)self;
    p->__vftable = GASPrototype_GASBitmapFilterObject_GASEnvironment_vftable;
    p->objectInterfaceVtable = GASPrototype_GASBitmapFilterObject_GASEnvironment_vftable_20;
    Struct_140ddd7c0_q* q = (Struct_140ddd7c0_q*)((Struct_140ddd7c0_p_2*)p)->prototypeBase;
    q->vtbl = GASPrototype_GASBitmapFilterObject_vftable_108;
    GASPrototypeBase_dtor((Rec*)q);
    p->__vftable = GASBitmapFilterObject_vftable;
    p->objectInterfaceVtable = GASBitmapFilterObject_vftable_GASObjectInterface;
    GASObject_dtor(p);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return self;
        }
        ((void (*)(void*, int))crt_global_delete)(self, 0x148);
    }
    return self;
}
