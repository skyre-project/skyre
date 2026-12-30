// name: hkpPointCollector_ArrayAt18::~hkArray_1402f8500  // src: GUESS (confidence: medium) (sets the size at +0x20 to 0 and frees the 8-byte elements at +0x18 through the container heap allocator)
// Clears a buffer-owner struct: resets flag at +0x20, frees the buffer at +0x18 via vtable slot 4 if count (+0x24) >= 0, then nulls pointer and sets count to 0x80000000.
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_1402f8500_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402f8500_a1 {
    unsigned char _pad_0[0x18];
    void* entries;                        // 18  src: GUESS (medium)
    int entryCount;                          // 20  src: GUESS (medium)
    int capacityAndFlags;                          // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402f8500_a1) == 0x28, "Struct_1402f8500_a1 layout");
}
extern "C" char DAT_1420bce08[];
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80

extern "C" void sub_1402f8500(Struct_1402f8500_a1* self) {
    self->entryCount = 0;
    int unk24 = self->capacityAndFlags;
    if (unk24 >= 0) {
        try {
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->entries, (unsigned int)(8 * unk24));
        } catch (...) {
            throw;
        }
    }
    self->entries = 0;
    self->capacityAndFlags = 0x80000000;
}
