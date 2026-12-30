// name: GFxMovieDataDef::DefBindingData::~DefBindingData_Base  // src: GUESS (confidence: high) (destructor body: called only by GFxMovieDataDef::DefBindingData::~DefBindingData; releases its counted members and ends in the base class's part)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d7bbb0: release loop over a tagged-pointer array (refcount dec, free via singleton vfunc +0x60), then tail-call free of the array
#include "types/GMemoryHeap.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d7bbb0_uintptr_t: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d7bbb0_uintptr_t {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140d7bbb0(void** self) {
    unsigned long long remaining = (unsigned long long)self[1];
    char* i = (char*)self[0] + (remaining << 4) - 16;
    for (; remaining; --remaining) {
        if (_InterlockedExchangeAdd((volatile long*)&((Struct_140d7bbb0_uintptr_t*)(*(uintptr_t*)i & ~(uintptr_t)3))->refCount[0], -1) == 1)
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(*(uintptr_t*)i & ~(uintptr_t)3));
        i -= 16;
    }
    return ((long long (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, self[0]);
}
