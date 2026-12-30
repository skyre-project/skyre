#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

// Opaque_140eab440_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eab440_data;

// Opaque_140eab440_node: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eab440_node;
// name: GArrayPagedBase<GFxGlyphFitter::VertexType>::allocatePage  // src: GUESS (confidence: high) (grows the page table by 16 and allocates a 64-vertex page; GFxGlyphFitter's Vertices array uses it)
// sub_140eab440: grow-if-needed pointer array append (count +0x8, cap +0x10, data +0x18), allocates via global MM vtable.

namespace {
// Struct_140eab440_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140eab440_self {
    unsigned char _pad_0[0x8];
    unsigned long long count;           // 08  src: GUESS (medium)
    unsigned long long capacity;           // 10  src: GUESS (low)
    void* entries;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140eab440_self) == 0x20, "Struct_140eab440_self layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140eab440(Struct_140eab440_self* self /* src: GUESS (medium) */, size_t index /* src: GUESS (medium) */) {
    int allocFlags;  // src: GUESS (medium) allocator hint passed by pointer
    unsigned long long cap = self->capacity;  // src: GUESS (medium) capacity field
    if (index >= cap) {
        // Grow the element array by 16 slots when the index is past capacity.
        Opaque_140eab440_data* data = (Opaque_140eab440_data*)self->entries;  // src: GUESS (medium) element array
        void* newData;  // src: GUESS (medium) grown array
        if (data) {
            newData = ((void* (*)(void*, void*, unsigned long long))GMemory_pGlobalHeap->vtbl->Realloc)(
                GMemory_pGlobalHeap, data, 8 * cap + 0x80);
        } else {
            allocFlags = 2;
            newData = ((void* (*)(void*, void*, unsigned long long, int*))GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E)(
                GMemory_pGlobalHeap, self, 0x80, &allocFlags);
        }
        self->entries = newData;
        self->capacity += 0x10;
    }
    // Allocate the new element node and store it at the requested index.
    allocFlags = 2;
    Opaque_140eab440_node* node = (Opaque_140eab440_node*)((void* (*)(void*, void*, unsigned long long, int*))GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E)(  // src: GUESS (low)
        GMemory_pGlobalHeap, self, 0x100, &allocFlags);  // src: GUESS (medium) newly allocated element
    ((void**)(self->entries))[index] = node;
    ++self->count;
    return node;  // src: GUESS (low)
}
