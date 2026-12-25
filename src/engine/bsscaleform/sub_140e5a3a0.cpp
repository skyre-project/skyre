// name: GFxValue::~GFxValue  // src: GUESS (confidence: low) (scalar deleting destructor shape: releases tagged refcounted pointer at self[4], then frees 0x28-byt)
// Refcount release helper: decrements header refcount, dispatches via global vtable, conditional free/callback on flag bits.
#include <intrin.h>
#include <stdint.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

extern "C" void GRefCountImplCore_dtor_f3100(void* a);  // 140cf3100
extern "C" void crt_global_delete(void* block, int size);  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void** sub_140e5a3a0(void** self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    if (_InterlockedExchangeAdd((volatile long*)((((uintptr_t)self[4]) & ~(uintptr_t)3) + 8), -1) == 1) {
        void* dispatcher = GMemory_pGlobalHeap;  // src: GUESS (low)
        ((GMemoryHeap*)dispatcher)->vtbl->Free((GMemoryHeap*)dispatcher, (void*)(((uintptr_t)self[4]) & ~(uintptr_t)3));
    }
    GRefCountImplCore_dtor_f3100(self);  // src: GUESS (low)
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            void* dispatcher = GMemory_pGlobalHeap;  // src: GUESS (low)
            ((GMemoryHeap*)dispatcher)->vtbl->Free((GMemoryHeap*)dispatcher, self);
            return self;  // src: GUESS (low)
        }
        crt_global_delete(self, 0x28);
    }
    return self;  // src: GUESS (low)
}
