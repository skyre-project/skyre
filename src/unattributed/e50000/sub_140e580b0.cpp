// name: ReleaseTaggedRefArray  // src: GUESS (confidence: medium) (loops decrementing refcounts at tag-stripped pointers, then frees the buffer via global allocator vt)
// Release loop over tagged refcounted pointer array, then tail-call global vtable slot +0x60.
#include <windows.h>
#include <intrin.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e580b0_taggedArray: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e580b0_taggedArray {
    void* entries;                        // 00  src: GUESS (medium)
    void* count;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e580b0_taggedArray) == 0x10, "Struct_140e580b0_taggedArray layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140e580b0(Struct_140e580b0_taggedArray* taggedArray /* src: GUESS (medium) */) {
    long long remaining = (long long)taggedArray->count;  // src: GUESS (medium)
    unsigned long long* cursor = (unsigned long long*)taggedArray->entries + (remaining - 1);  // src: GUESS (medium)
    for (; remaining; --remaining) {
        // Strip tag bits to reach the object; refcount sits at +8.
        volatile long* refCount = (volatile long*)((*cursor & 0xFFFFFFFFFFFFFFFCULL) + 8);  // src: GUESS (high)
        if (_InterlockedExchangeAdd(refCount, -1) == 1)
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(*cursor & 0xFFFFFFFFFFFFFFFCULL));
        cursor--;
    }
    return ((long long (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, taggedArray->entries);
}
