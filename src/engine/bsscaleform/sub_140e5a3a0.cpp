// name: GFxValue::~GFxValue  // src: GUESS (confidence: low) (scalar deleting destructor shape: releases tagged refcounted pointer at self[4], then frees 0x28-byt)
// Refcount release helper: decrements header refcount, dispatches via global vtable, conditional free/callback on flag bits.
#include "gfx_delete.h"
#include <intrin.h>
#include <stdint.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

extern "C" void GRefCountImplCore_dtor_f3100(void* a);  // 140cf3100
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void** sub_140e5a3a0(void** self /* src: GUESS (high) */, unsigned flags /* src: GUESS (medium) */) {
    if (_InterlockedExchangeAdd((volatile long*)((((uintptr_t)self[4]) & ~(uintptr_t)3) + 8), -1) == 1) {
        void* dispatcher = GMemory_pGlobalHeap;  // src: GUESS (low)
        ((GMemoryHeap*)dispatcher)->vtbl->Free((GMemoryHeap*)dispatcher, (void*)(((uintptr_t)self[4]) & ~(uintptr_t)3));
    }
    GRefCountImplCore_dtor_f3100(self);  // src: GUESS (low)
    gfx::FinishDelete(self, flags, 0x28);
    return self;
}
