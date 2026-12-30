// name: GASPrototype<GASBlurFilterObject, GASEnvironment>::Finalize_GC  // src: SCALEFORM_SDK (between matched neighbours of the same object 1.000, 1 matched callees agree; declared void GASPrototype<GASBlurFilterObject,GASEnvironment>::Finalize_GC(void))
// sub_140de22d0: if (this->[0x140]) { DAT_143275ae0->vt[0x60](*p); DAT_143275ae0->vt[0x60](p); } return sub_140d125c0(this);
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140de22d0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140de22d0_a1 {
    unsigned char _pad_0[0x140];
    void* unk140;  // 140
};
static_assert(sizeof(Struct_140de22d0_a1) == 0x148, "Struct_140de22d0_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" long long GASObject_Finalize_GC(void* self);  // 140d125c0

extern "C" long long sub_140de22d0(Struct_140de22d0_a1* objectBase /* src: GUESS (medium) */) {
    if (objectBase->unk140) {
        GMemoryHeap* obj = GMemory_pGlobalHeap;
        void* p = objectBase->unk140;
        obj->vtbl->Free(obj, *(void**)p);
        obj = GMemory_pGlobalHeap;
        obj->vtbl->Free(obj, objectBase->unk140);
    }
    return GASObject_Finalize_GC(objectBase);
}
