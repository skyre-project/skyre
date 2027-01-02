// name: GASPrototype<GASMath,GASEnvironment>::Finalize_GC  // src: SCALEFORM_SDK (matching code (stage gap, score 1.000))
// sub_140db7c00: if this->+0xa0 is set, call vtbl[0x60] on the global twice (with *p and p), then tail-call sub_140d125c0.
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140db7c00_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db7c00_a1 {
    unsigned char _pad_0[0xA0];
    void* buffer;  // A0  src: GUESS (low)
};
static_assert(sizeof(Struct_140db7c00_a1) == 0xA8, "Struct_140db7c00_a1 layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" long long GASObject_Finalize_GC(void* self);  // 140d125c0

extern "C" long long sub_140db7c00(Struct_140db7c00_a1* owner /* src: GUESS (high) */) {
    void** p = (void**)owner->buffer;
    if (p) {
        GMemoryHeap* obj = GMemory_pGlobalHeap;
        obj->vtbl->Free(obj, *p);
        obj = GMemory_pGlobalHeap;
        obj->vtbl->Free(obj, owner->buffer);
    }
    return GASObject_Finalize_GC(owner);
}
