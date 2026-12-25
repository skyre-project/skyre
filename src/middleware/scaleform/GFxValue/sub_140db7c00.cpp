// name: GASPrototype<GASMath,GASEnvironment>::Finalize_GC  // src: SCALEFORM_SDK (matching code (stage gap, score 1.000))
// sub_140db7c00: if this->+0xa0 is set, call vtbl[0x60] on the global twice (with *p and p), then tail-call sub_140d125c0.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140db7c00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db7c00_self {
    unsigned char _pad_0[0xA0];
    void* unkA0;  // A0
};
static_assert(sizeof(Struct_140db7c00_self) == 0xA8, "Struct_140db7c00_self layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" long long GASObject_Finalize_GC(void* p);  // 140d125c0

extern "C" long long sub_140db7c00(void* object /* src: GUESS (low) */) {
    Struct_140db7c00_self* self = (Struct_140db7c00_self*)object;
    void** unkA0 = (void**)self->unkA0;
    if (unkA0) {
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, *unkA0);
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, unkA0);
    }
    return GASObject_Finalize_GC(object);
}
