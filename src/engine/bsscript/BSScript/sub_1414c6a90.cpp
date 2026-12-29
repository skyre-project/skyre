// name: BSScript_ReleaseElementArray  // src: GUESS (confidence: low) (loops over 16-byte elements calling a release helper, zeroes count at +0x10, then runs finalizers)
// Releases a 16-byte element array at owner[0] (count at +0x10), then runs the holder finalizers.
#include "types/_nested.h"
#include "skd_ints.h"
extern "C" void BSScript_Internal_SuspendedStack_dtor(void* elem);  // 1414c7a60: BSScript::Internal::CallFrame::ReleaseOwnedRefs
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder) throw(...);  // 140ce0ed0: BSTArrayBase::FreeBuffer
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

namespace {
// one 16-byte element; its destructor releases the element's owned references
struct ArrayElement_1414c6a90 {
    void* key;
    u64 value;
    ~ArrayElement_1414c6a90() { BSScript_Internal_SuspendedStack_dtor(this); }
};

// the storage block of the array: its buffer is freed, then the allocator's destructor runs
struct ArrayAllocator_1414c6a90 {
    ArrayElement_1414c6a90* entries;
    u64 capacity;
    void Deallocate() { BSTArrayHeapAllocator_Deallocate(this); }
    ~ArrayAllocator_1414c6a90() { BSTArrayHeapAllocator_dtor(this); }
};

// the count at +0x10 of the array, seen as its base subobject
struct ArrayBase_1414c6a90 {
    unsigned int size;
    ~ArrayBase_1414c6a90() { BSTArrayBase_dtor_e0ca0(this); }
};

// the array as its destructor sees it: the body first, then the bases in reverse order
struct ArrayRelease_1414c6a90 : ArrayAllocator_1414c6a90, ArrayBase_1414c6a90 {
    ~ArrayRelease_1414c6a90() noexcept(false) {
        ArrayElement_1414c6a90* elems = entries;  // src: GUESS (medium)
        if (elems) {
            unsigned int count = size;
            if (count) {
                u64 remaining = count;
                do {
                    elems->~ArrayElement_1414c6a90();
                    ++elems;
                    --remaining;
                } while (remaining);
            }
            Deallocate();
            size = 0;
        }
    }
};
}

// body: MUDCRAB (unmapped/support/BSTArray_14c6a90.cpp)
extern "C" void sub_1414c6a90(clib::BSTArray<void>* owner /* src: GUESS (medium) */) noexcept {
    ((ArrayRelease_1414c6a90*)owner)->~ArrayRelease_1414c6a90();
}
