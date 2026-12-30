// name: GASSharedObjectProto::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASSharedObjectProto's vtable 141a37950 in the GFx 3.3.94 library)
// sub_140dcd0d0: vtable setup, member/base dtor chain, then conditional free (flag bit0/bit2).
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140dcd0d0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dcd0d0_self {
    unsigned char _pad_0[0x78];
    unsigned char prototypeBase[0x8];  // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dcd0d0_self) == 0x80, "Struct_140dcd0d0_self layout");
}
extern "C" char DAT_141a37858[];
extern "C" char DAT_141a378a0[];
extern "C" char DAT_141a37948[];
extern "C" GMemoryHeap* DAT_143275ae0;

struct Rec;
extern "C" void GASPrototypeBase_dtor(Rec* r);  // 140d11840
extern "C" void crt_global_delete();  // 141177a80
extern "C" void GASSharedObject_dtor(void* self);  // 140dccc40

extern "C" void* sub_140dcd0d0(Struct_140dcd0d0_self* self, char flag) {
    void** p = (void**)self;
    *p = GASPrototype_GASSharedObject_GASEnvironment_vftable;
    p[4] = GASPrototype_GASSharedObject_GASEnvironment_vftable_20;
    void** m = (void**)&self->prototypeBase;
    *m = GASPrototype_GASSharedObject_GASEnvironment_vftable_78;
    GASPrototypeBase_dtor((Rec*)m);
    GASSharedObject_dtor(self);
    if ((flag & 1) != 0) {
        if ((flag & 4) == 0) {
            GMemoryHeap* mgr = GMemory_pGlobalHeap;
            mgr->vtbl->Free(mgr, self);
            return self;
        }
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0xB8);
    }
    return self;
}
