// name: GASPrototype<GASDate,GASEnvironment>::Finalize_GC  // src: SCALEFORM_SDK (slot 1 of GASPrototype<GASDate,GASEnvironment>'s vtable 141a35148 in the GFx 3.3.94 library)
// sub_140dbd0c0: if a1+0xd0 is non-null, call vfunc+0x60 on the global object twice, then tail-call sub_140d125c0(a1).
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140dbd0c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dbd0c0_a1 {
    unsigned char _pad_0[0xD0];
    void* unkD0;  // D0
};
static_assert(sizeof(Struct_140dbd0c0_a1) == 0xD8, "Struct_140dbd0c0_a1 layout");
}

namespace {
// Struct_140dbd0c0_v1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dbd0c0_v1 {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140dbd0c0_v1) == 0x8, "Struct_140dbd0c0_v1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" __int64 GASObject_Finalize_GC(void* self);  // 140d125c0

extern "C" __int64 sub_140dbd0c0(Struct_140dbd0c0_a1* a1) {
    Struct_140dbd0c0_v1* v1 = (Struct_140dbd0c0_v1*)a1->unkD0;
    if (v1) {
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, v1->unk00);
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, a1->unkD0);
    }
    return GASObject_Finalize_GC(a1);
}
