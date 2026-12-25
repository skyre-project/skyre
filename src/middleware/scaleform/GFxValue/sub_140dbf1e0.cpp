// name: GASPrototype<GASKeyObject,GASEnvironment>::Finalize_GC  // src: SCALEFORM_SDK (matching code (stage gap, score 1.000))
// sub_140dbf1e0: if self->+0xa0 is set, dispatch vtable slot 0x60 on the manager global for *(+0xa0) and for +0xa0, then tail-call sub_140d125c0(self).
#include "types/GMemoryHeap.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140dbf1e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dbf1e0_a1 {
    unsigned char _pad_0[0xA0];
    void* unkA0;  // A0
};
static_assert(sizeof(Struct_140dbf1e0_a1) == 0xA8, "Struct_140dbf1e0_a1 layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" long long GASObject_Finalize_GC(void* self);  // 140d125c0

extern "C" long long sub_140dbf1e0(Struct_140dbf1e0_a1* self) {
    void* unkA0 = self->unkA0;
    if (unkA0) {
        GMemoryHeap* mgr = GMemory_pGlobalHeap;
        mgr->vtbl->Free(mgr, *(void**)unkA0);
        mgr = GMemory_pGlobalHeap;
        mgr->vtbl->Free(mgr, self->unkA0);
    }
    return GASObject_Finalize_GC(self);
}
