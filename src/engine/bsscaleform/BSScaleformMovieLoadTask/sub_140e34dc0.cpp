// name: BSTArrayBase::Clear  // src: GUESS (confidence: low) (zeroes size and capacity, frees heap data via allocator vtable slot 0x60, array-like layout)
// sub_140e34dc0: clear or deallocate buffer
#include <stdint.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

// Opaque_140e34dc0_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e34dc0_data;

namespace {
// Struct_140e34dc0_buffer: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e34dc0_buffer {
    unsigned long long entries;           // 00  src: GUESS (medium)
    unsigned long long count;           // 08  src: GUESS (medium)
    unsigned long long capacity;           // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140e34dc0_buffer) == 0x18, "Struct_140e34dc0_buffer layout");
}

extern "C" void GArrayDataBase_Reserve_37760(void* arr, void* a2, unsigned long long newCount);  // 140e37760
extern "C" GMemoryHeap* DAT_143275ae0;

// buffer layout: [0] = data pointer, [1] = size, [2] = capacity (inferred from accesses)
extern "C" void sub_140e34dc0(void* unused /* src: GUESS (high) */, Struct_140e34dc0_buffer* buffer /* src: GUESS (medium) */) {
    (void)unused;
    unsigned long long capacity = buffer->capacity;  // src: GUESS (medium)
    if (buffer->count > 0) {
        if ((capacity & ~1ULL) != 0) {
            Opaque_140e34dc0_data* data = (Opaque_140e34dc0_data*)buffer->entries;  // src: GUESS (medium)
            if (data) {
                GMemoryHeap* allocator = GMemory_pGlobalHeap;  // src: GUESS (medium)
                allocator->vtbl->Free(allocator, data);
                buffer->entries = 0;
            }
            buffer->capacity = 0;
            buffer->count = 0;
            return;
        }
        buffer->count = 0;
        return;
    }
    if (capacity == 0) {
        GArrayDataBase_Reserve_37760(buffer, buffer, 0);
        buffer->count = 0;
        return;
    }
    buffer->count = 0;
}
