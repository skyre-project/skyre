#include "types/Struct_140e44b80.h"
#include "types/GMemoryHeap.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_140e44b80_oldData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e44b80_oldData;
// name: ResizeRecordBuffer  // src: GUESS (confidence: low) (resizes a 0x88-byte record array via allocator vtable, count rounded to 4, frees on zero)
// sub_140e44b80: resize/alloc (0x88-byte records, count rounded up to 4) or free a buffer via allocator vtable.
extern "C" GMemoryHeap* DAT_143275ae0;

// buffer[0] = data pointer, buffer[2] = record count
extern "C" void sub_140e44b80(Struct_140e44b80* buffer /* src: GUESS (medium) */, char* allocator /* src: GUESS (medium) */, u64 count /* src: GUESS (high) */) {
    Opaque_140e44b80_oldData* oldData = (Opaque_140e44b80_oldData*)buffer->entries;  // src: GUESS (high)
    if (count == 0) {
        if (oldData) {
            // free through the global allocator's vtable
            ((void (*)(void*, void*, unsigned long long, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, oldData, 0, allocator);
            buffer->entries = 0;
            buffer->entryCapacity = 0;
            return;
        }
        buffer->entryCapacity = 0;
        return;
    }
    // round the record count up to a multiple of 4
    unsigned long long alignedCount = (count + 3) & ~3ULL;  // src: GUESS (high)
    if (oldData) {
        buffer->entries = ((void* (*)(void*, void*, unsigned long long, void*))GMemory_pGlobalHeap->vtbl->Realloc)(GMemory_pGlobalHeap, oldData, alignedCount * 0x88, allocator);
        buffer->entryCapacity = (void*)alignedCount;
        return;
    }
    int allocFlags = 2;  // src: GUESS (low)
    buffer->entries = ((void* (*)(void*, unsigned long long, int*))(*(const GMemoryHeap_vtbl**)allocator)->Alloc_A)(allocator, alignedCount * 0x88, &allocFlags);
    buffer->entryCapacity = (void*)alignedCount;
}
