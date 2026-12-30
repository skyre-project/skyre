#include "types/hkContainerHeapAllocator__Allocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140be3740_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140be3740_self {
    unsigned char _pad_0[0x10];
    void* entries;                        // 10  src: GUESS (medium)
    int count;                          // 18  src: GUESS (medium)
    int capacity;                          // 1C  src: GUESS (low)
};
static_assert(sizeof(Struct_140be3740_self) == 0x20, "Struct_140be3740_self layout");
}
// name: BSTArrayBase::FreeStorage  // src: GUESS (confidence: low) (frees heap buffer via allocator slot 4, resets capacity to 0x80000000 flag, swaps vtables)
extern "C" char DAT_141a08df8[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];

// sub_140be3740  name: hkbAssetLoader::~hkbAssetLoader  // src: GUESS (confidence: high) (sets the hkbAssetLoader vtable, frees the listener array, falls back to hkBaseObject; NullAssetLoader's destructor calls it)
extern "C" void* sub_140be3740(Struct_140be3740_self* self) {
    // Install the first vtable while the buffer is torn down.
    *(void**)self = hkbAssetLoader_vftable;
    self->count = 0;
    int cap = self->capacity;  // src: GUESS (medium)
    // Non-negative capacity means the buffer is heap-owned; free it via the allocator's slot 4.
    if (cap >= 0) {
        unsigned n = (unsigned)(cap & 0x3fffffff) * 8u;  // src: GUESS (medium)
        ((void (*)(void*, void*, unsigned))(*(hkContainerHeapAllocator__Allocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(
            hkContainerHeapAllocator_s_alloc, self->entries, n);
    }
    self->entries = 0;
    // Mark capacity as empty with the high flag set.
    self->capacity = 0x80000000u;
    // Settle on the final vtable.
    *(void**)self = hkBaseObject_vftable;
    return hkBaseObject_vftable;
}
