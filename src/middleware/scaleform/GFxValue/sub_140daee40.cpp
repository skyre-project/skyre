// name: GASPointProto::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASPointProto's vtable 141a329c0 in the GFx 3.3.94 library)
// sub_140daee40: vtable-setup + member teardown + conditional free (deleting-dtor shape)
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a329c0.h"
#include "global_names.h"  // global names

namespace {
// Struct_140daee40_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140daee40_self {
    unsigned char _pad_0[0x68];
    unsigned char prototypeBase[0x8];  // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140daee40_self) == 0x70, "Struct_140daee40_self layout");
}

namespace {
// Struct_140daee40_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140daee40_r {
    void* vtbl;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140daee40_r) == 0x8, "Struct_140daee40_r layout");
}
struct Rec;
extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" void GASPrototypeBase_dtor(Rec* r);  // 140d11840
extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141a328c8[];
extern "C" char DAT_141a32910[];
extern "C" char DAT_141a329b8[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" GVClass_141a329c0* sub_140daee40(GVClass_141a329c0* self, char flags) {
    *(void**)self = GASPrototype_GASPointObject_GASEnvironment_vftable;
    self->unk20 = GASPrototype_GASPointObject_GASEnvironment_vftable_20;
    Struct_140daee40_r* r = (Struct_140daee40_r*)((Struct_140daee40_self*)self)->prototypeBase;
    r->vtbl = GASPrototype_GASPointObject_GASEnvironment_vftable_68;
    GASPrototypeBase_dtor((Rec*)r);
    GASObject_dtor((char*)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* mm = GMemory_pGlobalHeap;
            mm->vtbl->Free(mm, self);
            return self;
        }
        ((void (*)(char*, int))crt_global_delete)((char*)self, 0xA8);
    }
    return self;
}
