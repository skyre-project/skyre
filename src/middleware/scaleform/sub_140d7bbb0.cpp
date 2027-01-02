// name: GFxMovieDataDef::DefBindingData::~DefBindingData_Base  // src: GUESS (confidence: high) (destructor body: called only by GFxMovieDataDef::DefBindingData::~DefBindingData; releases its counted members and ends in the base class's part)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d7bbb0: release loop over a tagged-pointer array (refcount dec, free via singleton vfunc +0x60), then tail-call free of the array
#include "types/GMemoryHeap.h"
#include "engine_views.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140d7bbb0(void** self) {
    unsigned long long remaining = (unsigned long long)self[1];
    char* i = (char*)self[0] + (remaining << 4) - 16;
    for (; remaining; --remaining) {
        if (_InterlockedExchangeAdd((volatile long*)&((unsigned char*)&((CountedObject*)(*(uintptr_t*)i & ~(uintptr_t)3))->refCount)[0], -1) == 1)
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(*(uintptr_t*)i & ~(uintptr_t)3));
        i -= 16;
    }
    return ((long long (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, self[0]);
}
