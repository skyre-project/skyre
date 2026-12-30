// name: GArrayDataBase_Reserve_8_140deb300  // src: GUESS (confidence: medium) (allocates, moves or frees the block of 8-byte elements for a new capacity)
// Resize/realloc a pointer+capacity array via the global MemoryManager vtable (sub_140deb300).
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140deb300_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140deb300_self {
    unsigned char _pad_0[0x10];
    unsigned long long capacity;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140deb300_self) == 0x18, "Struct_140deb300_self layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140deb300(Struct_140deb300_self* self, void* val /* src: GUESS (low) */, unsigned long long n) {
    void** slot = (void**)self;
    void* buffer = *slot;
    unsigned long long capacity = 0;
    if (!n) {
        if (buffer) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, buffer);
            *slot = 0;
            self->capacity = 0;
            return;
        }
    } else {
        capacity = (n + 3) & ~3ULL;
        unsigned long long sz = 8 * capacity;
        if (buffer) {
            *slot = GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, buffer, sz);
            self->capacity = capacity;
            return;
        }
        int flag = 2;
        *slot = GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, val, sz, &flag);
    }
    self->capacity = capacity;
}
