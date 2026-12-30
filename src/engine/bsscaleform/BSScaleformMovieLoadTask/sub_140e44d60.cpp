// name: BSTArrayBase::SetCapacity  // src: GUESS (confidence: medium) (frees, reallocs or allocates buffer via allocator vtable; capacity rounded to multiple of 4)
// sub_140e44d60 -- resize a buffer {ptr@+0, cap@+0x10 (in 4-slot units)} via allocator vtbl: free (+0x60), realloc (+0x58) or alloc (+0x70).
#include "types/GMemoryHeap.h"
#include "alloc_tag_vslot_path_helpers.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_140e44d60_allocHint: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e44d60_allocHint;

// Opaque_140e44d60_oldPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e44d60_oldPtr;

namespace {
// Struct_140e44d60_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e44d60_self {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* capacity;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e44d60_self) == 0x18, "Struct_140e44d60_self layout");
}
typedef void (*FreeFn)(void*, void*);
typedef void* (*ReallocFn)(void*, void*, unsigned long long);
typedef void* (*AllocFn)(void*, void*, unsigned long long, unsigned*);
extern "C" void sub_140e44d60(Struct_140e44d60_self* self, Opaque_140e44d60_allocHint* allocHint /* src: GUESS (low) */, u64 count /* src: GUESS (medium) */) {
    unsigned allocTag;  // src: GUESS (low)
    Opaque_140e44d60_oldPtr* oldPtr = (Opaque_140e44d60_oldPtr*)self->entries;  // src: GUESS (medium)
    unsigned long long capacity;  // src: GUESS (medium)
    if (count == 0) {
        capacity = 0;
        if (oldPtr) {
            // release the buffer and clear both fields
            ((GMemoryHeap*)GMemory_pGlobalHeap)->vtbl->Free((GMemoryHeap*)GMemory_pGlobalHeap, (void*)oldPtr);
            self->entries = 0;
            self->capacity = 0;
            return;
        }
    } else {
        // round up to a multiple of 4 slots, 8 bytes each
        capacity = (count + 3) & ~3ull;
        if (oldPtr) {
            self->entries = ((void* (*)(void*, void*, unsigned long long))(*(const GMemoryHeap_vtbl**)GMemory_pGlobalHeap)->Realloc)(GMemory_pGlobalHeap, oldPtr, capacity * 8);
            self->capacity = (void*)capacity;
            return;
        }
        allocTag = 2;
        self->entries = ((void* (*)(void*, void*, unsigned long long, unsigned int*))(*(const GMemoryHeap_vtbl**)GMemory_pGlobalHeap)->AllocAutoHeap_E)(GMemory_pGlobalHeap, allocHint, capacity * 8, &allocTag);
    }
    self->capacity = (void*)capacity;
}
