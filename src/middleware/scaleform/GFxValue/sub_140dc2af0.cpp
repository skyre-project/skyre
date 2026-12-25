// name: GASPrototype<GASExternalInterface, GASEnvironment>::Finalize_GC  // src: SCALEFORM_SDK (between matched neighbours of the same object 1.000, 1 matched callees agree; declared void GASPrototype<GASExternalInterface,GASEnvironment>::Finalize_GC(void))
// sub_140dc2af0: if (self->+0xa0) { mgr->vt[0x60](mgr, *p); mgr->vt[0x60](mgr, self->+0xa0); } return sub_140d125c0(self);
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140dc2af0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc2af0_self {
    unsigned char _pad_0[0xA0];
    void* unkA0;  // A0
};
static_assert(sizeof(Struct_140dc2af0_self) == 0xA8, "Struct_140dc2af0_self layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void* GASObject_Finalize_GC(void* self);  // 140d125c0

extern "C" void* sub_140dc2af0(Struct_140dc2af0_self* self) {
    void* p = self->unkA0;
    if (p) {
        GMemoryHeap* mgr = GMemory_pGlobalHeap;
        mgr->vtbl->Free(mgr, *(void**)p);
        mgr = GMemory_pGlobalHeap;
        mgr->vtbl->Free(mgr, self->unkA0);
    }
    return GASObject_Finalize_GC(self);
}
