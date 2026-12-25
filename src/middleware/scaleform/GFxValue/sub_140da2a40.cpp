// name: GASPrototype<GASMatrixObject, GASEnvironment>::Finalize_GC  // src: SCALEFORM_SDK (between matched neighbours of the same object 1.000, 1 matched callees agree; declared void GASPrototype<GASMatrixObject,GASEnvironment>::Finalize_GC(void))
// Conditionally invokes manager vtable slot +0x60 on the object at self+0xa0 and its contents, then tail-calls sub_140d125c0(self).
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140da2a40_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140da2a40_self {
    unsigned char _pad_0[0xA0];
    void* unkA0;  // A0
};
static_assert(sizeof(Struct_140da2a40_self) == 0xA8, "Struct_140da2a40_self layout");
}
extern "C" long long GASObject_Finalize_GC(void*);  // 140d125c0
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" long long sub_140da2a40(void* object /* src: GUESS (low) */) {
    Struct_140da2a40_self* self = (Struct_140da2a40_self*)object;
    void* unkA0 = self->unkA0;
    if (unkA0) {
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, *(void**)unkA0);
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self->unkA0);
    }
    return GASObject_Finalize_GC(object);
}
