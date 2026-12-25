// name: GASPrototype<GASSelection, GASEnvironment>::Finalize_GC  // src: SCALEFORM_SDK (between matched neighbours of the same object 1.000, 1 matched callees agree; declared void GASPrototype<GASSelection,GASEnvironment>::Finalize_GC(void))
// sub_140dc4630: if this->+0xa0 is set, call DAT_143275ae0 vtbl+0x60 on *p and on p, then tail-call sub_140d125c0(this).
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140dc4630_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc4630_self {
    unsigned char _pad_0[0xA0];
    void* unkA0;  // A0
};
static_assert(sizeof(Struct_140dc4630_self) == 0xA8, "Struct_140dc4630_self layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" long long GASObject_Finalize_GC(void* self);  // 140d125c0

extern "C" long long sub_140dc4630(Struct_140dc4630_self* self) {
    void* p = self->unkA0;
    if (p) {
        GMemoryHeap* obj = GMemory_pGlobalHeap;
        obj->vtbl->Free(obj, *(void**)p);
        obj = GMemory_pGlobalHeap;
        obj->vtbl->Free(obj, self->unkA0);
    }
    return GASObject_Finalize_GC(self);
}
