// name: GASPrototype<GASIme, GASEnvironment>::Finalize_GC  // src: SCALEFORM_SDK (between matched neighbours of the same object 1.000, 1 matched callees agree; declared void GASPrototype<GASIme,GASEnvironment>::Finalize_GC(void))
// sub_140dd2f30: if (this->+0xa0) { DAT_143275ae0->vt[0x60](*(p), this->+0xa0 twice); } return sub_140d125c0(this);
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140dd2f30_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd2f30_self {
    unsigned char _pad_0[0xA0];
    void* unkA0;  // A0
};
static_assert(sizeof(Struct_140dd2f30_self) == 0xA8, "Struct_140dd2f30_self layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" __int64 GASObject_Finalize_GC(void* self);  // 140d125c0

extern "C" __int64 sub_140dd2f30(void* object /* src: GUESS (low) */) {
    Struct_140dd2f30_self* self = (Struct_140dd2f30_self*)object;
    void* unkA0 = self->unkA0;
    if (unkA0) {
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, *(void**)unkA0);
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self->unkA0);
    }
    return GASObject_Finalize_GC(object);
}
