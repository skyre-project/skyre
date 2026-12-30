// name: GASPrototype<GASColorTransformObject,GASEnvironment>::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASPrototype<GASColorTransformObject,GASEnvironment>'s vtable 141a31360 in the GFx 3.3.94 library)
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a31360.h"
#include "global_names.h"  // global names

namespace {
// Struct_140da4d10_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140da4d10_self {
    unsigned char _pad_0[0x88];
    unsigned char prototypeBase[0x8];  // 88  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140da4d10_self) == 0x90, "Struct_140da4d10_self layout");
}

namespace {
// Struct_140da4d10_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140da4d10_r {
    void* vtbl;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140da4d10_r) == 0x8, "Struct_140da4d10_r layout");
}
struct Rec;
extern "C" char DAT_141a31360[];
extern "C" char DAT_141a313a8[];
extern "C" char DAT_141a31450[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GASPrototypeBase_dtor(Rec* r);  // 140d11840
extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" void crt_global_delete();  // 141177a80

// Constructs object at self (vtable setup, subobject init); flag bit0 triggers a virtual release, bit2 suppresses it.
extern "C" GVClass_141a31360* sub_140da4d10(GVClass_141a31360* self, unsigned char flags) {
    *(void**)self = GASPrototype_GASColorTransformObject_GASEnvironment_vftable;
    self->unk20 = GASPrototype_GASColorTransformObject_vftable_20;
    Struct_140da4d10_r* r = (Struct_140da4d10_r*)((Struct_140da4d10_self*)self)->prototypeBase;
    r->vtbl = GASPrototype_GASColorTransformObject_vftable_88;
    GASPrototypeBase_dtor((Rec*)r);
    GASObject_dtor((char*)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* o = GMemory_pGlobalHeap;
            o->vtbl->Free(o, self);
            return self;
        }
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0xC8);
    }
    return self;
}
