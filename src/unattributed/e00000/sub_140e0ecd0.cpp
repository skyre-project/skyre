// name: GArrayDataBase<GFxImportData::Symbol, GAllocatorLH<GFxImportData::Symbol, 2>, GArrayDefaultPolicy>::Reserve  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.967; declared void GArrayDataBase<GFxImportData::Symbol,GAllocatorLH<GFxImportData::Symbol,2>,GArrayDefaultPolicy>::Reserve(void const *,unsigned __int64))
// Buffer resize/free helper: realloc/alloc/free through the global allocator vtable, updates ptr at +0 and count at +0x10.
#include "types/Struct_140e0c700.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

// Opaque_140e0ecd0_allocated: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e0ecd0_allocated;
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140e0ecd0(Struct_140e0c700* buf /* src: GUESS (medium) */, void* hint /* src: GUESS (low) */, size_t count /* src: GUESS (high) */) {
    Opaque_140e0ecd0_allocated* data = (Opaque_140e0ecd0_allocated*)buf->entries;  // src: GUESS (medium) current buffer pointer at +0
    unsigned long long capacity;  // src: GUESS (medium) count rounded up to a multiple of 4
    if (count) {
        capacity = (count + 3) & ~3ULL;
        unsigned long long bytes = capacity << 4;  // src: GUESS (medium) 16 bytes per element
        if (data) {
            // Existing buffer: realloc through allocator vtable slot 0x58.
            Opaque_140e0ecd0_allocated* resized = (Opaque_140e0ecd0_allocated*)((void* (*)(void*, void*, unsigned long long))GMemory_pGlobalHeap->vtbl->Realloc)(GMemory_pGlobalHeap, data, bytes);  // src: GUESS (low)
            buf->entries = resized;
            buf->entryCapacity = (void*)capacity;
            return;
        }
        int allocFlags = 2;  // src: GUESS (low) allocation flag passed by address
        // No existing buffer: allocate through allocator vtable slot 0x70.
        Opaque_140e0ecd0_allocated* allocated = (Opaque_140e0ecd0_allocated*)((void* (*)(void*, void*, unsigned long long, int*))GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E)(GMemory_pGlobalHeap, hint, bytes, &allocFlags);  // src: GUESS (low)
        buf->entries = allocated;
        buf->entryCapacity = (void*)capacity;
        return;
    } else {
        capacity = 0;
        if (data) {
            // Zero count with a buffer: free through allocator vtable slot 0x60.
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, data);
            buf->entries = 0;
            buf->entryCapacity = 0;
            return;
        }
    }
    buf->entryCapacity = (void*)capacity;
}
