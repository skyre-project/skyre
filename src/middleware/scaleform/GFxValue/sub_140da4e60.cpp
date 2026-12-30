// name: GASColorTransformProto::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASColorTransformProto's vtable 141a31458 in the GFx 3.3.94 library)
// sub_140da4e60: vtable-init dtor; member/base dtors, then flag-gated virtual release or sized free (0xC8).
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a31458.h"
#include "global_names.h"  // global names

namespace {
// Struct_140da4e60_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140da4e60_self {
    unsigned char _pad_0[0x88];
    unsigned char prototypeBase[0x8];  // 88  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140da4e60_self) == 0x90, "Struct_140da4e60_self layout");
}

namespace {
// Struct_140da4e60_m: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140da4e60_m {
    void* vtbl;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140da4e60_m) == 0x8, "Struct_140da4e60_m layout");
}
struct Rec;
extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" void GASPrototypeBase_dtor(Rec* r);  // 140d11840
extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141a31360[];
extern "C" char DAT_141a313a8[];
extern "C" char DAT_141a31450[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" GVClass_141a31458* sub_140da4e60(GVClass_141a31458* self, char flags) {
    *(void**)self = GASPrototype_GASColorTransformObject_GASEnvironment_vftable;
    self->unk20 = GASPrototype_GASColorTransformObject_vftable_20;
    Struct_140da4e60_m* m = (Struct_140da4e60_m*)((Struct_140da4e60_self*)self)->prototypeBase;
    m->vtbl = GASPrototype_GASColorTransformObject_vftable_88;
    GASPrototypeBase_dtor((Rec*)m);
    GASObject_dtor((char*)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* obj = GMemory_pGlobalHeap;
            obj->vtbl->Free(obj, self);
            return self;
        }
        ((void (*)(char*, int))crt_global_delete)((char*)self, 0xC8);
    }
    return self;
}
