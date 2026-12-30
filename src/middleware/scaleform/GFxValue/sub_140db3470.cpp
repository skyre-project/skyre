// name: GASPrototype<GASStringObject,GASEnvironment>::Finalize_GC  // src: SCALEFORM_SDK (slot 1 of GASPrototype<GASStringObject,GASEnvironment>'s vtable 141a33400 in the GFx 3.3.94 library)
// sub_140db3470: release members at +0xa8 via DAT_143275ae0 vtbl+0x60, drop refcount of +0x68 (free on zero), tail-call sub_140d125c0.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140db3470_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db3470_o {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140db3470_o) == 0x18, "Struct_140db3470_o layout");
}

namespace {
// Struct_140db3470_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140db3470_self {
    unsigned char _pad_0[0x68];
    void* stringNode;  // 68  src: GUESS (medium)
    unsigned char _pad_70[0x38];
    void* unkA8;  // A8
};
static_assert(sizeof(Struct_140db3470_self) == 0xB0, "Struct_140db3470_self layout");
}
extern "C" void GASObject_Finalize_GC(void* self);  // 140d125c0
extern "C" void GASStringNode_ReleaseNode(void* o);  // 140d0a7e0
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140db3470(Struct_140db3470_self* finalizedObject /* src: GUESS (high) */) {
    Struct_140db3470_self* self = finalizedObject;
    void* p = self->unkA8;
    if (p) {
        GMemoryHeap* s = GMemory_pGlobalHeap;
        s->vtbl->Free(s, *(void**)p);
        s = GMemory_pGlobalHeap;
        s->vtbl->Free(s, self->unkA8);
    }
    Struct_140db3470_o* o = (Struct_140db3470_o*)self->stringNode;
    if (--o->refCount == 0)
        GASStringNode_ReleaseNode(o);
    GASObject_Finalize_GC(self);
}
