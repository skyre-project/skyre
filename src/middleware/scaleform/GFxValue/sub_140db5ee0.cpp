// name: GASPrototype<GASBooleanObject,GASEnvironment>::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASPrototype<GASBooleanObject,GASEnvironment>'s vtable 141a33d30 in the GFx 3.3.94 library)
// Ctor-like init: sets vtables, runs sub-inits, optional global-vcall or sized free (flags bit0/bit2).
#include "types/GASObject.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140db5ee0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140db5ee0_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x18];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_140db5ee0_a1) == 0x28, "Struct_140db5ee0_a1 layout");
}
struct Rec;
extern "C" void GASObject_dtor(GASObject* self);  // 140d116d0
extern "C" void GASPrototypeBase_dtor(Rec* r);  // 140d11840
extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141a33d30[];
extern "C" char DAT_141a33d78[];
extern "C" char DAT_141a33e20[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" GASObject* sub_140db5ee0(GASObject* a1, char flags) {
    a1->__vftable = GASPrototype_GASBooleanObject_GASEnvironment_vftable;
    a1->objectInterfaceVtable = GASPrototype_GASBooleanObject_GASEnvironment_vftable_20;
    void** v4 = (void**)a1 + 0xE;
    *v4 = GASPrototype_GASBooleanObject_GASEnvironment_vftable_70;
    GASPrototypeBase_dtor((Rec*)v4);
    GASObject_dtor(a1);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemoryHeap* g = GMemory_pGlobalHeap;
            g->vtbl->Free(g, a1);
            return a1;
        }
        ((void (*)(void*, unsigned))crt_global_delete)(a1, 0xB0);
    }
    return a1;
}
