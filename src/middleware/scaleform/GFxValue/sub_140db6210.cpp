// name: GASPrototype<GASBooleanObject, GASEnvironment>::Finalize_GC  // src: SCALEFORM_SDK (identical code 1.000, 1 matched callees agree; declared void GASPrototype<GASBooleanObject,GASEnvironment>::Finalize_GC(void))
// sub_140db6210: if self->[0xa8] is non-null, dispatch vslot 0x60 on DAT_143275ae0 twice (with *p, then p); tail-call sub_140d125c0(self).
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140db6210_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db6210_self {
    unsigned char _pad_0[0xA8];
    void* unkA8;  // A8
};
static_assert(sizeof(Struct_140db6210_self) == 0xB0, "Struct_140db6210_self layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" long long GASObject_Finalize_GC(void* self);  // 140d125c0

extern "C" long long sub_140db6210(void* objectBase /* src: GUESS (high) */) {
    Struct_140db6210_self* self = (Struct_140db6210_self*)objectBase;
    void* v = self->unkA8;
    if (v) {
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, *(void**)v);
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self->unkA8);
    }
    return GASObject_Finalize_GC(objectBase);
}
