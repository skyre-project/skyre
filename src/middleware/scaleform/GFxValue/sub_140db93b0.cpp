// name: GASPrototype<GASAsBroadcaster, GASEnvironment>::Finalize_GC  // src: SCALEFORM_SDK (between matched neighbours of the same object 1.000, 1 matched callees agree; declared void GASPrototype<GASAsBroadcaster,GASEnvironment>::Finalize_GC(void))
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140db93b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db93b0_self {
    unsigned char _pad_0[0xA0];
    void* unkA0;  // A0
};
static_assert(sizeof(Struct_140db93b0_self) == 0xA8, "Struct_140db93b0_self layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GASObject_Finalize_GC(void* self);  // 140d125c0

extern "C" void sub_140db93b0(void* object /* src: GUESS (low) */) {
    Struct_140db93b0_self* self = (Struct_140db93b0_self*)object;
    void* unkA0 = self->unkA0;
    if (unkA0) {
        GMemoryHeap* mgr = GMemory_pGlobalHeap;
        mgr->vtbl->Free(mgr, *(void**)unkA0);
        mgr = GMemory_pGlobalHeap;
        mgr->vtbl->Free(mgr, self->unkA0);
    }
    return GASObject_Finalize_GC(object);
}
