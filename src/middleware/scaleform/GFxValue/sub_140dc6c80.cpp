// name: GASPrototype<GASAmpMarker,GASEnvironment>::Finalize_GC  // src: SCALEFORM_SDK (slot 1 of GASPrototype<GASAmpMarker,GASEnvironment>'s vtable 141a36e48 in the GFx 3.3.94 library)
// sub_140dc6c80: if this->+0xa0 is set, invoke singleton vslot 0x60 on *field and on field, then tail-call sub_140d125c0(this).
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140dc6c80_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc6c80_a1 {
    unsigned char _pad_0[0xA0];
    void* unkA0;  // A0
};
static_assert(sizeof(Struct_140dc6c80_a1) == 0xA8, "Struct_140dc6c80_a1 layout");
}
extern "C" __int64 GASObject_Finalize_GC(void*);  // 140d125c0
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" __int64 sub_140dc6c80(Struct_140dc6c80_a1* self) {
    void** unkA0 = (void**)self->unkA0;
    if (unkA0) {
        GMemoryHeap* s = GMemory_pGlobalHeap;
        s->vtbl->Free(s, *unkA0);
        s = GMemory_pGlobalHeap;
        s->vtbl->Free(s, self->unkA0);
    }
    return GASObject_Finalize_GC(self);
}
