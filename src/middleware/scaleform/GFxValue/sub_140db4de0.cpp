// name: GASPrototype<GASNumberObject, GASEnvironment>::Finalize_GC  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.923, 1 matched callees agree; declared void GASPrototype<GASNumberObject,GASEnvironment>::Finalize_GC(void))
// sub_140db4de0: release +0xB0 sub-object via global manager vfunc 0x60, drop refcount at +0x70, then tail-call sub_140d125c0.
#include "types/Struct_140d5f3f0.h"
#include "types/Struct_140d125c0.h"
#include "types/GMemoryHeap.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" __int64 GASObject_Finalize_GC(void* self);  // 140d125c0

extern "C" __int64 sub_140db4de0(void* object /* src: GUESS (low) */) {
    Struct_140d125c0* self = (Struct_140d125c0*)object;
    Struct_140d5f3f0* unkB0 = self->unkB0;
    if (unkB0) {
        void* m = GMemory_pGlobalHeap;
        ((GMemoryHeap*)m)->vtbl->Free((GMemoryHeap*)m, unkB0->buffer);
        m = GMemory_pGlobalHeap;
        ((GMemoryHeap*)m)->vtbl->Free((GMemoryHeap*)m, self->unkB0);
    }
    if (_InterlockedExchangeAdd((volatile long*)(((unsigned long long)self->unk70 & 0xFFFFFFFFFFFFFFFCull) + 8), -1) == 1) {
        void* m = GMemory_pGlobalHeap;
        ((GMemoryHeap*)m)->vtbl->Free((GMemoryHeap*)m, (void*)((unsigned long long)self->unk70 & 0xFFFFFFFFFFFFFFFCull));
    }
    return GASObject_Finalize_GC(object);
}
