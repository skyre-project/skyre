// name: GASPrototype<GASColorMatrixFilterObject,GASEnvironment>::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASPrototype<GASColorMatrixFilterObject,GASEnvironment>'s vtable 141a3aff0 in the GFx 3.3.94 library)
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a3aff0.h"
#include "global_names.h"  // global names

namespace {
// Struct_140de52e0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140de52e0_self {
    unsigned char _pad_0[0x108];
    unsigned char prototypeBase[0x8];  // 108  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140de52e0_self) == 0x110, "Struct_140de52e0_self layout");
}

namespace {
// Struct_140de52e0_v: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140de52e0_v {
    void* vtbl;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140de52e0_v) == 0x8, "Struct_140de52e0_v layout");
}
struct Rec;
extern "C" void GASPrototypeBase_dtor(Rec* r);  // 140d11840
extern "C" void GASBitmapFilterObject_dtor(char* a);  // 140ddd750
extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141a3aff0[];
extern "C" char DAT_141a3b038[];
extern "C" char DAT_141a3b0e0[];
extern "C" char DAT_141a3af00[];
extern "C" char DAT_141a3af48[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" GVClass_141a3aff0* sub_140de52e0(GVClass_141a3aff0* self, char flags /* src: GUESS (medium) */) {
    *(char**)self = GASPrototype_GASColorMatrixFilterObject_vftable;
    self->unk20 = GASPrototype_GASColorMatrixFilterObject_vftable_20;
    Struct_140de52e0_v* v = (Struct_140de52e0_v*)((Struct_140de52e0_self*)self)->prototypeBase;
    v->vtbl = GASPrototype_GASColorMatrixFilterObject_vftable_108;
    GASPrototypeBase_dtor((Rec*)v);
    *(char**)self = GASColorMatrixFilterObject_vftable;
    self->unk20 = GASColorMatrixFilterObject_vftable_GASObjectInterface;
    GASBitmapFilterObject_dtor((char*)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* mm = GMemory_pGlobalHeap;
            mm->vtbl->Free(mm, self);
            return self;
        }
        ((void (*)(void*, unsigned))crt_global_delete)(self, 0x148);
    }
    return self;
}
