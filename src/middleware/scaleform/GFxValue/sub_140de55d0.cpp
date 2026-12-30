// name: GASPrototype<GASColorMatrixFilterObject, GASEnvironment>::Finalize_GC  // src: SCALEFORM_SDK (between matched neighbours of the same object 1.000, 1 matched callees agree; declared void GASPrototype<GASColorMatrixFilterObject,GASEnvironment>::Finalize_GC(void))
// sub_140de55d0: if this->+0x140 is set, dispatch vtbl+0x60 on the global manager for it and its target, then tail-call sub_140d125c0(this).
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140de55d0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140de55d0_self {
    unsigned char _pad_0[0x140];
    void* sharedBlock;  // 140  src: GUESS (low)
};
static_assert(sizeof(Struct_140de55d0_self) == 0x148, "Struct_140de55d0_self layout");
}
extern "C" void GASObject_Finalize_GC(void* self);  // 140d125c0
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140de55d0(Struct_140de55d0_self* self) {
    void** sharedBlock = (void**)self->sharedBlock;
    if (sharedBlock) {
        GMemoryHeap* mgr = GMemory_pGlobalHeap;
        mgr->vtbl->Free(mgr, *sharedBlock);
        mgr = GMemory_pGlobalHeap;
        mgr->vtbl->Free(mgr, self->sharedBlock);
    }
    GASObject_Finalize_GC(self);
}
