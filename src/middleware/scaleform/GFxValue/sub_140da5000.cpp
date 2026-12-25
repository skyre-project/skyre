// name: GASPrototype<GASColorTransformObject, GASEnvironment>::Finalize_GC  // src: SCALEFORM_SDK (identical code 1.000, 1 matched callees agree; declared void GASPrototype<GASColorTransformObject,GASEnvironment>::Finalize_GC(void))
// sub_140da5000: if (this->+0xC0) { mgr->vf60(*(void**)p); mgr->vf60(p); } return sub_140d125c0(this);
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140da5000_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140da5000_a1 {
    unsigned char _pad_0[0xC0];
    void* unkC0;  // C0
};
static_assert(sizeof(Struct_140da5000_a1) == 0xC8, "Struct_140da5000_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" long long GASObject_Finalize_GC(void* self);  // 140d125c0

extern "C" long long sub_140da5000(Struct_140da5000_a1* self) {
    void** unkC0 = (void**)self->unkC0;
    if (unkC0) {
        GMemoryHeap* mgr = GMemory_pGlobalHeap;
        mgr->vtbl->Free(mgr, *unkC0);
        mgr = GMemory_pGlobalHeap;
        mgr->vtbl->Free(mgr, self->unkC0);
    }
    return GASObject_Finalize_GC(self);
}
