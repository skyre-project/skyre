// name: GASPrototype<GASLoadVarsObject, GASEnvironment>::Finalize_GC  // src: SCALEFORM_SDK (identical code 1.000, 1 matched callees agree; declared void GASPrototype<GASLoadVarsObject,GASEnvironment>::Finalize_GC(void))
// sub_140d87d90: if (self->+0xb0) { mgr->vt[0x60](mgr, *f); mgr->vt[0x60](mgr, self->+0xb0); } return sub_140d125c0(self);
#include "types/Struct_140d5f3f0.h"
#include "types/Struct_140d125c0.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" long long GASObject_Finalize_GC(void* self);  // 140d125c0
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140d87d90(Struct_140d125c0* object /* src: GUESS (low) */) {
    Struct_140d125c0* self = object;
    Struct_140d5f3f0* unkB0 = self->unkB0;
    if (unkB0) {
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, unkB0->buffer);
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self->unkB0);
    }
    return GASObject_Finalize_GC(object);
}
