// name: ReleaseTaggedRefCounted  // src: GUESS (confidence: low) (masks low 2 tag bits, interlocked-decrements refcount at obj+8, calls global manager vfunc+0x60 on l)
#include <intrin.h>
// sub_140120690: tagged smart-pointer release; on last ref calls vfunc+0x60 of DAT_143275ae0
#include <windows.h>
#include "types/GMemoryHeap.h"
#include "engine_views.h"
#include "global_names.h"  // global names

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" long long sub_140120690(void** taggedRef /* src: GUESS (medium) */) throw(...) {
    CountedObject* obj = (CountedObject*)((unsigned long long)*taggedRef & ~3ULL);
    unsigned int r = (unsigned int)_InterlockedExchangeAdd((volatile long*)&obj->refCount, -1);
    if (r == 1)
        return ((long long (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, (void*)((unsigned long long)*taggedRef & ~3ULL));
    return r;
}
