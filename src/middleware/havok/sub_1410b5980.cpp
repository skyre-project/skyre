// name: hkArray<void*>::~hkArray_1410b5980  // src: GUESS (confidence: high) (sets the size to 0 and frees capacity * 8 bytes unless the block is not its own)
// Releases a buffer at a1 via the global allocator vtable (+0x20), then nulls the pointer and sets the 0x80000000 flag.
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410b5980_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkArray at the same offsets
struct Struct_1410b5980_a1 {
    void* data;                        // 00
    unsigned int size;                 // 08
    unsigned int capacityAndFlags;                 // 0C
};
static_assert(sizeof(Struct_1410b5980_a1) == 0x10, "Struct_1410b5980_a1 layout");
}
extern "C" char DAT_1420bce08[];
extern "C" void sub_1410b5980(Struct_1410b5980_a1* a1) {
    try {
        a1->size = 0;
        int v = a1->capacityAndFlags;
        if (v < 0) {
            a1->data = 0;
            a1->capacityAndFlags = 0x80000000;
        } else {
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(a1->data, (unsigned)(8 * (v & 0x3fffffff)));
            a1->data = 0;
            a1->capacityAndFlags = 0x80000000;
        }
    } catch (...) {
        throw;
    }
}
