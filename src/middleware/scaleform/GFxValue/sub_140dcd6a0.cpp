// name: GASPrototype<GASSharedObject, GASEnvironment>::Finalize_GC  // src: SCALEFORM_SDK (similar code, object vote 0.889, 1 matched callees agree; declared void GASPrototype<GASSharedObject,GASEnvironment>::Finalize_GC(void))
// sub_140dcd6a0: release sub-objects at +0xb0, +0x68, +0x70 then tail-call sub_140d125c0.
#include "types/Struct_140d125c0.h"
#include "types/GMemoryHeap.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140dcd6a0_140dcd6a0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140dcd6a0_140dcd6a0 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" long long GASObject_Finalize_GC(void*);  // 140d125c0

extern "C" long long sub_140dcd6a0(void* finalizedObject /* src: GUESS (high) */) {
    Struct_140d125c0* self = (Struct_140d125c0*)finalizedObject;
    if (self->unkB0) {
        void* obj = GMemory_pGlobalHeap;
        ((GMemoryHeap*)obj)->vtbl->Free((GMemoryHeap*)obj, *(void**)self->unkB0);
        obj = GMemory_pGlobalHeap;
        ((GMemoryHeap*)obj)->vtbl->Free((GMemoryHeap*)obj, self->unkB0);
    }
    {
        char* q = (char*)((uintptr_t)self->unk68 & ~(uintptr_t)3);
        if (_InterlockedExchangeAdd((volatile long*)&((Struct_140dcd6a0_140dcd6a0*)q)->refCount[0], -1) == 1) {
            void* obj = GMemory_pGlobalHeap;
            ((GMemoryHeap*)obj)->vtbl->Free((GMemoryHeap*)obj, q);
        }
    }
    {
        char* q = (char*)((uintptr_t)self->unk70 & ~(uintptr_t)3);
        if (_InterlockedExchangeAdd((volatile long*)&((Struct_140dcd6a0_140dcd6a0*)q)->refCount[0], -1) == 1) {
            void* obj = GMemory_pGlobalHeap;
            ((GMemoryHeap*)obj)->vtbl->Free((GMemoryHeap*)obj, q);
        }
    }
    return GASObject_Finalize_GC(finalizedObject);
}
