// name: BSTEventSource::~BSTEventSource  // src: GUESS (confidence: medium) (frees sinks, pending registers and pending unregisters of the first event source in the resource event sources)
// sub_140ed05b0: tear down three holder slots (+0x00, +0x18, +0x30) and clear their flag dwords.
#include "types/BSTEventSource.h"
#include <windows.h>

extern "C" void BSTArrayBase_dtor_e0ca0(void*) throw(...);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder) throw(...);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void*) throw(...);  // 140ce0f30

namespace {
// BSTArray of the event source: heap allocator at +0x00, size at +0x10, destroyed size first
struct ArrayAllocator_140ed05b0 {
    void* data;             // 00
    unsigned int capacity;  // 08
    void Deallocate() { BSTArrayHeapAllocator_Deallocate(this); }
    ~ArrayAllocator_140ed05b0() { BSTArrayHeapAllocator_dtor(this); }
};
struct ArraySize_140ed05b0 {
    unsigned int size;  // 00
    ~ArraySize_140ed05b0() { BSTArrayBase_dtor_e0ca0(this); }
};
struct Array_140ed05b0 {
    ArrayAllocator_140ed05b0 alloc;  // 00
    ArraySize_140ed05b0 base;        // 10
    ~Array_140ed05b0() {
        if (alloc.data) {
            alloc.Deallocate();
            base.size = 0;
        }
    }
};
static_assert(sizeof(Array_140ed05b0) == 0x18, "Array_140ed05b0 layout");
// the three arrays of BSTEventSource, destroyed from +0x30 down to +0x00
struct Arrays_140ed05b0 {
    Array_140ed05b0 sinks;
    Array_140ed05b0 pendingRegisters;
    Array_140ed05b0 pendingUnregisters;
};
}

// body: MUDCRAB (leaves/EhBSTMultiArrayDtor.cpp)
extern "C" void sub_140ed05b0(BSTEventSource* block /* src: GUESS (medium) */) noexcept {
    reinterpret_cast<Arrays_140ed05b0*>(block)->~Arrays_140ed05b0();
}

