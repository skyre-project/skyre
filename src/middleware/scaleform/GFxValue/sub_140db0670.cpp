// name: GASPrototype<GASStageObject, GASEnvironment>::Finalize_GC  // src: SCALEFORM_SDK (between matched neighbours of the same object 1.000, 1 matched callees agree; declared void GASPrototype<GASStageObject,GASEnvironment>::Finalize_GC(void))
// sub_140db0670: if this->+0xa0 is non-null, dispatch vtbl+0x60 on DAT_143275ae0 for *(+0xa0) and +0xa0, then tail-call sub_140d125c0(this)
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140db0670_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db0670_a1 {
    unsigned char _pad_0[0xA0];
    void* unkA0;  // A0
};
static_assert(sizeof(Struct_140db0670_a1) == 0xA8, "Struct_140db0670_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" __int64 GASObject_Finalize_GC(void*);  // 140d125c0

extern "C" __int64 sub_140db0670(Struct_140db0670_a1* self) {
    char* unkA0 = (char*)self->unkA0;
    if (unkA0) {
        GMemoryHeap* s = GMemory_pGlobalHeap;
        s->vtbl->Free(s, *(void**)unkA0);
        s = GMemory_pGlobalHeap;
        s->vtbl->Free(s, self->unkA0);
    }
    return GASObject_Finalize_GC(self);
}
