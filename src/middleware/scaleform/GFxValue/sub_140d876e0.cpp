// name: GASPrototype<GASLoadVarsObject,GASEnvironment>::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASPrototype<GASLoadVarsObject,GASEnvironment>'s vtable 141a2e9e0 in the GFx 3.3.94 library)
// sub_140d876e0: ctor-like init of multi-base object; optional dtor/free by flags bits (a2&1, a2&4).
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a2e9e0.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d876e0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d876e0_a1 {
    unsigned char _pad_0[0x78];
    unsigned char prototypeBase[0x8];  // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d876e0_a1) == 0x80, "Struct_140d876e0_a1 layout");
}

namespace {
// Struct_140d876e0_v: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d876e0_v {
    void* vtbl;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d876e0_v) == 0x8, "Struct_140d876e0_v layout");
}
struct Rec;
extern "C" char DAT_141a2e9e0[];
extern "C" char DAT_141a2ea28[];
extern "C" char DAT_141a2ead0[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GASPrototypeBase_dtor(Rec* r);  // 140d11840
extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" void sub_141177a80_(void* self, unsigned int size);
#pragma comment(linker, "/alternatename:sub_141177a80_=sub_141177a80")

extern "C" GVClass_141a2e9e0* sub_140d876e0(GVClass_141a2e9e0* self, unsigned flags) {
    *(void**)self = GASPrototype_GASLoadVarsObject_GASEnvironment_vftable;
    self->unk20 = GASPrototype_GASLoadVarsObject_GASEnvironment_vftable_20;
    Struct_140d876e0_v* v = (Struct_140d876e0_v*)((Struct_140d876e0_a1*)self)->prototypeBase;
    v->vtbl = GASPrototype_GASLoadVarsObject_GASEnvironment_vftable_78;
    GASPrototypeBase_dtor((Rec*)v);
    GASObject_dtor((char*)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return self;
        }
        sub_141177a80_(self, 0xb8);
    }
    return self;
}

#pragma comment(linker, "/include:sub_141177a80")
