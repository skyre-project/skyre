// name: GASPrototype<GASMouse, GASEnvironment>::Finalize_GC  // src: SCALEFORM_SDK (between matched neighbours of the same object 1.000, 1 matched callees agree; declared void GASPrototype<GASMouse,GASEnvironment>::Finalize_GC(void))
// sub_140dc0310: frees *(this+0xa0) and its pointee via allocator vfunc +0x60, then tail-calls sub_140d125c0.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140dc0310_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc0310_a1 {
    unsigned char _pad_0[0xA0];
    void* unkA0;  // A0
};
static_assert(sizeof(Struct_140dc0310_a1) == 0xA8, "Struct_140dc0310_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" long long GASObject_Finalize_GC(char* self);  // 140d125c0

extern "C" long long sub_140dc0310(Struct_140dc0310_a1* a1) {
    void** v1 = (void**)a1->unkA0;
    if (v1) {
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, *v1);
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, a1->unkA0);
    }
    return GASObject_Finalize_GC((char*)a1);
}
