// name: ReleaseGlobalRefCountedString  // src: GUESS (confidence: low) (atexit teardown; atomically decrements refcount at +8, frees via heap vtable +0x60 at zero)
// sub_1417b16c0 -- atexit release of a Scaleform-style ref-counted string: the data pointer is *DAT_1432766f8 with
// its low 2 tag bits masked off; atomically decrement its refcount at +8 and, when it was 1, free it through the
// heap *DAT_143275ae0 (virtual +0x60, Free(heap, ptr)). asm2cpp could not translate it: a leaf with no .pdata entry (not in functions_all.csv).
#include "types/GMemoryHeap.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" char DAT_1432766f8[];
extern "C" char DAT_143275ae0[];

extern "C" void sub_1417b16c0() {
    char* str = (char*)(*(unsigned long long*)g_GString & ~3ull);  // src: GUESS (medium) (ref-counted string data, tag bits masked)
    if (_InterlockedExchangeAdd((volatile long*)(str + 8), -1) == 1) {
        void* heap = *(void**)GMemory_pGlobalHeap;  // src: GUESS (medium) (global heap object)
        ((GMemoryHeap*)heap)->vtbl->Free((GMemoryHeap*)heap, str);
    }
}
