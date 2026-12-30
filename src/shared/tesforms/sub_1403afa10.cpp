// name: ReleasePointerArray  // src: GUESS (confidence: low) (loops over pointer array releasing each entry, frees buffer if flag, zeroes count)
// Iterates a pointer array (+0 data, +0x10 count) calling sub_1415a743c on each, then optionally sub_140ce0ed0 and clears count.

namespace {
// Struct_1403afa10_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403afa10_self {
    void* entries;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1403afa10_self) == 0x18, "Struct_1403afa10_self layout");
}
#include "types/_nested.h"
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void BSTArrayHeapAllocator_Deallocate(void* arrayHolder);  // 140ce0ed0

extern "C" long long sub_1403afa10(Struct_1403afa10_self* self /* src: GUESS (high) */, char flag /* src: GUESS (medium) */) {
    long long result = self->count;  // src: GUESS (low)
    if ((unsigned int)result) {
        void** entries = (void**)self->entries;  // src: GUESS (medium)
        void** entriesEnd = entries + result;  // src: GUESS (medium)
        if ((void**)self->entries != entriesEnd) {
            do {
                result = ((long long (*)(void*, unsigned int))operator_delete_sized)(*entries++, 0x10);
            } while (entries != entriesEnd);
        }
    }
    // Release the array buffer only if one was allocated; flag selects the free path.
    if (self->entries) {
        if (flag)
            result = ((long long (*)(void*))BSTArrayHeapAllocator_Deallocate)(self);
        self->count = 0;
    }
    return result;  // src: GUESS (low)
}
