#include "types/GMemoryHeap.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
// name: BSScaleformArray::Resize  // src: GUESS (confidence: low) (rounds capacity up to 4, reallocs/allocs/frees 0x18-byte elements via MemoryManager vtable)
// sub_140e37800: resize a 0x18-byte-element array (capacity rounded up to 4) via MemoryManager vtable.

namespace {
// Struct_140e37800_array: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e37800_array {
    long long elements;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    long long capacity;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140e37800_array) == 0x18, "Struct_140e37800_array layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void sub_140e37800(Struct_140e37800_array* array /* src: GUESS (medium) */, long long unusedArg /* src: GUESS (low) */, u64 newCount /* src: GUESS (medium) */) {
    long long oldData = array->elements;  // src: GUESS (medium)
    if (newCount) {
        u64 capacity = (newCount + 3) & 0xFFFFFFFFFFFFFFFCull;  // src: GUESS (medium)
        if (oldData) {
            // Existing buffer: realloc to the new capacity.
            array->elements = ((long long (*)(void*, long long, unsigned long long))GMemory_pGlobalHeap->vtbl->Realloc)(GMemory_pGlobalHeap, oldData, 0x18 * capacity);
            array->capacity = capacity;
            return;
        }
        int allocFlags = 2;  // src: GUESS (medium)
        // No buffer yet: allocate a fresh one.
        array->elements = ((long long (*)(void*, unsigned long long, int*))GMemory_pGlobalHeap->vtbl->Alloc_A)(GMemory_pGlobalHeap, 0x18 * capacity, &allocFlags);
        array->capacity = capacity;
        return;
    }
    if (oldData) {
        // Zero size: free the existing buffer.
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(oldData));
        array->elements = 0;
        array->capacity = 0;
        return;
    }
    array->capacity = 0;
}
