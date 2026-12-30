// name: hkpPointCollector_ArrayAt18::~hkArray_1402f8410  // src: GUESS (confidence: medium) (sets the size at +0x20 to 0 and frees the 8-byte elements at +0x18 through the container heap allocator)
// Clears a growable buffer: resets count at +0x20, frees via allocator vtable slot +0x20 when capacity >= 0, sets capacity to INT_MIN.
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_1402f8410_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402f8410_self {
    unsigned char _pad_0[0x18];
    void* entries;                        // 18  src: GUESS (medium)
    unsigned int count;                 // 20  src: GUESS (medium)
    int capacity;                          // 24  src: GUESS (low)
};
static_assert(sizeof(Struct_1402f8410_self) == 0x28, "Struct_1402f8410_self layout");
}
extern "C" char DAT_1420bce08[];

extern "C" void sub_1402f8410(Struct_1402f8410_self* self) {
    try {
        self->count = 0;
        int cap = self->capacity;
        if (cap >= 0) {
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->entries, (unsigned)(8 * (cap & 0x3fffffff)));
        }
        self->entries = 0;
        self->capacity = 0x80000000u;
    } catch (...) {
        throw;
    }
}
