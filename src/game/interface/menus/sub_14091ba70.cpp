// name: ReleaseRefCountedArray  // src: GUESS (confidence: medium) (decrements refcount at entry+8 and frees each entry, then resets count to zero; called from a destru)
#include "polymorphic_object.h"
#include "types/_nested.h"
#include <intrin.h>

namespace {
// Struct_14091ba70_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14091ba70_entry {
    char* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14091ba70_entry) == 0x10, "Struct_14091ba70_entry layout");
}
// sub_14091ba70: release array of refcounted entries at refArray[0] (count dword at +0x10), reset count, tail-call sub_140ce0f30.
extern "C" void BSTArrayBase_dtor_e0ca0(void* self) throw(...);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0: BSTArrayBase::FreeBuffer
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

namespace {
// the BSTArray: heap allocator at +0x00, size at +0x10, destroyed size first
struct ArrayAllocator_14091ba70 {
    Struct_14091ba70_entry** data;  // 00
    unsigned long long capacity;    // 08
    void Deallocate() { BSTArrayHeapAllocator_Deallocate(this); }
    ~ArrayAllocator_14091ba70() { BSTArrayHeapAllocator_dtor(this); }
};
struct ArraySize_14091ba70 {
    unsigned int size;  // 00
    ~ArraySize_14091ba70() { BSTArrayBase_dtor_e0ca0(this); }
};
struct Array_14091ba70 : ArrayAllocator_14091ba70, ArraySize_14091ba70 {
    ~Array_14091ba70() noexcept(false) {
        Struct_14091ba70_entry** entry = data;
        if (entry) {
            unsigned int count = size;
            if (count) {
                unsigned long long remaining = count;
                do {
                    Struct_14091ba70_entry* object = *entry;
                    // drop one reference; release the entry when the count hits zero
                    if (object && _InterlockedExchangeAdd((volatile long*)&object->unk08, -1) == 1)
                        ((PolymorphicObject*)object)->DeletingDtor(1);
                    ++entry;
                    --remaining;
                } while (remaining);
            }
            Deallocate();
            size = 0;
        }
    }
};
}

// body: MUDCRAB (leaves/EhBSTArraySmartDtor.cpp)
extern "C" void sub_14091ba70(clib::BSTArray<void>* refArray /* src: GUESS (medium) */) noexcept {
    reinterpret_cast<Array_14091ba70*>(refArray)->~Array_14091ba70();
}
