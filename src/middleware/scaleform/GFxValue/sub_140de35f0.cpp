// name: GASPrototype<GASBevelFilterObject, GASEnvironment>::Finalize_GC  // src: SCALEFORM_SDK (between matched neighbours of the same object 1.000, 1 matched callees agree; declared void GASPrototype<GASBevelFilterObject,GASEnvironment>::Finalize_GC(void))
// sub_140de35f0: release-if-set helper on *(self+0x140) via global manager vtbl+0x60, then tail-call sub_140d125c0(self)
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140de35f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140de35f0_self {
    unsigned char _pad_0[0x140];
    char* unk140;  // 140
};
static_assert(sizeof(Struct_140de35f0_self) == 0x148, "Struct_140de35f0_self layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" long long GASObject_Finalize_GC(void* self);  // 140d125c0

extern "C" long long sub_140de35f0(Struct_140de35f0_self* self) {
    char* p = self->unk140;
    if (p) {
        GMemoryHeap* m = GMemory_pGlobalHeap;
        m->vtbl->Free(m, *(void**)p);
        m = GMemory_pGlobalHeap;
        m->vtbl->Free(m, self->unk140);
    }
    return GASObject_Finalize_GC(self);
}
