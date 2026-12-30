// name: GASExternalInterfaceProto::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASExternalInterfaceProto's vtable 141a36378 in the GFx 3.3.94 library)
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a36378.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140dc2960_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dc2960_a1 {
    unsigned char _pad_0[0x68];
    unsigned char prototypeBase[0x8];  // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc2960_a1) == 0x70, "Struct_140dc2960_a1 layout");
}

namespace {
// Struct_140dc2960_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc2960_v4 {
    void* vtbl;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc2960_v4) == 0x8, "Struct_140dc2960_v4 layout");
}
struct Rec;
extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" void GASPrototypeBase_dtor(Rec* r);  // 140d11840
extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141a36280[];
extern "C" char DAT_141a362c8[];
extern "C" char DAT_141a36370[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" GVClass_141a36378* sub_140dc2960(GVClass_141a36378* self, char flags) {
    *(void**)self = GASPrototype_GASExternalInterface_GASEnvironment_vftable;
    self->unk20 = GASPrototype_GASExternalInterface_GASEnvironment_vftable_20;
    Struct_140dc2960_v4* unk68 = (Struct_140dc2960_v4*)((Struct_140dc2960_a1*)self)->prototypeBase;
    unk68->vtbl = GASPrototype_GASExternalInterface_GASEnvironment_vftable_68;
    GASPrototypeBase_dtor((Rec*)unk68);
    GASObject_dtor((char*)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return self;
        }
        ((void (*)(char*, unsigned))crt_global_delete)((char*)self, 0xa8);
    }
    return self;
}
