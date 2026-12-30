// name: GASPrototype<GASMovieClipObject, GASEnvironment>::Finalize_GC  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.923, 1 matched callees agree; declared void GASPrototype<GASMovieClipObject,GASEnvironment>::Finalize_GC(void))
// sub_140d5f3f0: releases two refcounted/manager-owned members of a1 (+0xb0, +0x68), then tail-calls sub_140d125c0(a1).
#include "types/Struct_140d5f3f0.h"
#include "types/Struct_140d125c0.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" long long GASObject_Finalize_GC(Struct_140d125c0* self);
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140d5f3f0(Struct_140d125c0* self /* src: GUESS (medium) */) {
    Struct_140d5f3f0* p = self->unkB0;
    if (p) {
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, p->buffer);
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self->unkB0);
    }
    int* rc = (int*)self->unk68;
    if (rc) {
        if ((*rc)-- == 1)
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, rc);
    }
    return GASObject_Finalize_GC(self);
}
