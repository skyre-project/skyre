// name: CallbackEntry::~CallbackEntry  // src: GUESS (confidence: low) (releases two owned members at +0x18 and +0x10, then clears the first qword; looks like a destructor )
// Releases child at +0x18 and the tagged refcounted pointer at +0x10, then stores -2 to the object's first qword.
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

// Opaque_14117b3e0_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14117b3e0_child;

namespace {
// Struct_14117b3e0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14117b3e0_self {
    unsigned long long identifier;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned long long tagged;           // 10  src: GUESS (low)
    void* refObject;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14117b3e0_self) == 0x20, "Struct_14117b3e0_self layout");
}

extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_14117b3e0(Struct_14117b3e0_self* obj /* src: GUESS (high) */) noexcept {
    try {
        Struct_14117b3e0_self* self = obj;
        Opaque_14117b3e0_child* child = (Opaque_14117b3e0_child*)self->refObject;  // src: GUESS (medium) (field at +0x18 passed to release helper)
        if (child)
            RefCountImpl_Release(child);
        uintptr_t tagged = self->tagged;  // src: GUESS (low) (low 2 bits masked off, so tagged)
        volatile long* rc = (volatile long*)((tagged & ~(uintptr_t)3) + 8);  // src: GUESS (medium) (refcount field 8 bytes into the pointee)
        long old = _InterlockedExchangeAdd(rc, -1);  // src: GUESS (high) (previous refcount value)
        if (old == 1) {
            // Last reference dropped: hand the object base to the global's free-style virtual slot.
            GMemoryHeap* allocator = GMemory_pGlobalHeap;  // src: GUESS (low) (global dispatched through vtable slot 0x60)
            allocator->vtbl->Free(allocator, (char*)rc - 8);
        }
        self->identifier = -2;
    } catch (...) {
        throw;
    }
}
