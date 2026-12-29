// name: ClearElementArray  // src: GUESS (confidence: medium) (loops over 24-byte elements calling a per-element teardown, then frees the holder buffer and zeroes )
#include "types/_nested.h"
extern "C" long long BSScript_Internal_FunctionMessage_dtor(void* a1) throw(...);  // 1414c7950
extern "C" void BSTArrayBase_dtor_e0ca0(void* self) throw(...);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

namespace {
// a 24-byte element; its destructor is sub_1414c7950
struct Element_1414c6910 {
    ~Element_1414c6910() { BSScript_Internal_FunctionMessage_dtor(this); }
    unsigned char unk00[0x18];
};
// the BSTArray: heap allocator at +0x00, size at +0x10, destroyed size first
struct ArrayAllocator_1414c6910 {
    Element_1414c6910* data;      // 00
    unsigned long long capacity;  // 08
    void Deallocate() { BSTArrayHeapAllocator_Deallocate(this); }
    ~ArrayAllocator_1414c6910() { BSTArrayHeapAllocator_dtor(this); }
};
struct ArraySize_1414c6910 {
    unsigned int size;  // 00
    ~ArraySize_1414c6910() { BSTArrayBase_dtor_e0ca0(this); }
};
struct Array_1414c6910 : ArrayAllocator_1414c6910, ArraySize_1414c6910 {
    ~Array_1414c6910() {
        Element_1414c6910* element = data;
        if (element) {
            unsigned int count = size;
            if (count) {
                unsigned long long remaining = count;
                do {
                    element->~Element_1414c6910();
                    ++element;
                    --remaining;
                } while (remaining);
            }
            Deallocate();
            size = 0;
        }
    }
};
}

// body: MUDCRAB (unmapped/support/BSTArray_14c6910.cpp)
extern "C" void sub_1414c6910(clib::BSTArray<void>* holder /* src: GUESS (medium) */) noexcept {
    reinterpret_cast<Array_1414c6910*>(holder)->~Array_1414c6910();
}
