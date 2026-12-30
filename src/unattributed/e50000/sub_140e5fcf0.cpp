// name: BSTArray::Resize  // src: GUESS (confidence: medium) (data@+0, size@+8, capacity@+0x10 layout; releases dropped pointer entries, reallocates at quarter ca)
#include "skd_ints.h"
// sub_140e5fcf0: resize a pointer array (data@+0, size@+8, capacity@+0x10); release dropped entries, reallocate when needed, store new size.

// Opaque_140e5fcf0_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e5fcf0_arg2;

namespace {
// Struct_140e5fcf0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e5fcf0_self {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned long long count;           // 08  src: GUESS (medium)
    unsigned long long capacity;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e5fcf0_self) == 0x18, "Struct_140e5fcf0_self layout");
}
extern "C" void RefCountImpl_Release(void*);  // 140cf3250
extern "C" void GArrayDataBase_Reserve_8_5f700(void*, void*, unsigned long long);  // 140e5f700

extern "C" void sub_140e5fcf0(Struct_140e5fcf0_self* self /* src: GUESS (medium) */, Opaque_140e5fcf0_arg2* heapAddress /* src: GUESS (low) */, unsigned long long newCount /* src: GUESS (medium) */) {
    unsigned long long size = self->count;  // src: GUESS (medium)
    if (newCount < size) {
        void** base = (void**)self->entries;  // src: GUESS (medium)
        void** lastEntry = base + (size - 1);  // src: GUESS (medium) - last live entry
        u64 dropCount = size - newCount;  // src: GUESS (medium) - entries being dropped
        if (dropCount != 0) {
            do {
                if (*lastEntry)
                    RefCountImpl_Release(*lastEntry);
                lastEntry--;
                dropCount--;
            } while (dropCount);
        }
        // shrink reallocation when the count falls below a quarter of capacity
        if (newCount < (self->capacity) >> 1) {
            GArrayDataBase_Reserve_8_5f700(self, heapAddress, newCount);
        }
    } else if (newCount >= self->capacity) {
        // grow with 25% headroom
        GArrayDataBase_Reserve_8_5f700(self, heapAddress, newCount + (newCount >> 2));
    }
    self->count = newCount;
}
