// name: GASSharedObject::~GASSharedObject  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.820, 1 matched callees agree; declared GASSharedObject::~GASSharedObject(void))
#include "types/GASSharedObject.h"
#include "types/GMemoryHeap.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void GASObject_dtor(char* self);  // 140d116d0
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
__forceinline void release_slot(char* self, int off) {
    volatile long* rc = (volatile long*)((*(uintptr_t*)(self + off) & ~(uintptr_t)3) + 8);
    if (_InterlockedExchangeAdd(rc, -1) == 1)
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (char*)rc - 8);
}
}

extern "C" void sub_140dccc40(GASSharedObject* self) {
    release_slot((char*)self, 0x70);
    release_slot((char*)self, 0x68);
    GASObject_dtor((char*)self);
}
