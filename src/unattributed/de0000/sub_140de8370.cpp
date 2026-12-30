#include "types/GMemoryHeap.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140de8370_buffer: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140de8370_buffer {
    unsigned char _pad_0[0x8];
    long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140de8370_buffer) == 0x10, "Struct_140de8370_buffer layout");
}

// name: ScaleformHashTable::Free  // src: GUESS (confidence: medium) (marks each entry's key as -2 empty, frees the buffer via allocator vtable, nulls the pointer; caller)

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" long long sub_140de8370(s64* table /* src: GUESS (medium) */) {
    Struct_140de8370_buffer* buffer = (Struct_140de8370_buffer*)*table;  // src: GUESS (low)
    if (buffer) {
        long long offset = 0;  // src: GUESS (medium)
        long long remaining = buffer->sizeMask + 1;  // src: GUESS (low) (entry count + 1)
        do {
            // each 0x30-byte entry keeps its key at +0x10; -2 marks it empty
            if (*(long long*)(offset + *table + 0x10) != -2)
                *(long long*)(offset + *table + 0x10) = -2;
            offset += 0x30;
            --remaining;
        } while (remaining);
        buffer = (Struct_140de8370_buffer*)((long long (*)(void*, long long))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, *table);
        *table = 0;
    }
    return (long long)buffer;  // src: GUESS (low)
}
