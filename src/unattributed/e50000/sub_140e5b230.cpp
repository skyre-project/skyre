// name: ReleaseRefCountedEntryArray  // src: GUESS (confidence: medium) (loops over 0x20-stride entries, decrements tagged-pointer refcount at +8, frees the array via global)
// Releases the refcounted entries of the array at *a1 (stride 0x20, count at [arr+8]+1), then frees the array via global vtable slot 0x60 and clears *a1.
#include "types/Struct_140deb840.h"
#include "skd_ints.h"
#include <intrin.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e5b230_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e5b230_arr {
    unsigned char _pad_0[0x8];
    long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e5b230_arr) == 0x10, "Struct_140e5b230_arr layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140e5b230(Struct_140deb840* arrRef /* src: GUESS (medium) */) {
    Struct_140e5b230_arr* arr = (Struct_140e5b230_arr*)arrRef->table;  // src: GUESS (medium)
    if (arr) {
        s64 offset = 0;  // src: GUESS (high)
        long long count = arr->sizeMask + 1;  // src: GUESS (medium)
        do {
            long long entries = (long long)arrRef->table;  // src: GUESS (medium)
            if (*(long long*)(entries + offset + 0x10) != -2) {
                // Drop one reference on the entry's refcounted object; free it when this was the last.
                if (_InterlockedExchangeAdd((volatile long*)((*(long long*)(entries + offset + 0x28) & ~3LL) + 8), -1) == 1) {
                    GMemoryHeap* manager = GMemory_pGlobalHeap;  // src: GUESS (medium)
                    manager->vtbl->Free(manager, (void*)(*(long long*)(entries + offset + 0x28) & ~3LL));
                }
                *(long long*)(entries + offset + 0x10) = -2;
            }
            offset += 0x20;
            --count;
        } while (count);
        GMemoryHeap* allocator = GMemory_pGlobalHeap;  // src: GUESS (medium)
        arr = (Struct_140e5b230_arr*)((long long (*)(void*, long long))allocator->vtbl->Free)(allocator, (long long)arrRef->table);
        arrRef->table = 0;
    }
    return (long long)arr;  // src: GUESS (low)
}
