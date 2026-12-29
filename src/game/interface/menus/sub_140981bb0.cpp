// name: BSTArray<BSTSmartPointer<StatsNode>,BSTArrayHeapAllocator>::~BSTArray  // src: GUESS (confidence: medium) (releases counted pointers and frees the buffer; destroys StatsMenu's statsNodes; LE map lists this destructor)
#include "polymorphic_object.h"
#include "types/_nested.h"
#include <intrin.h>

namespace {
// Struct_140981bb0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140981bb0_entry {
    char* unk00;  // 00
    unsigned char _pad_8[0x18];
    int unk20;  // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140981bb0_entry) == 0x28, "Struct_140981bb0_entry layout");
}

// Opaque_140981bb0_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140981bb0_self;
// sub_140981bb0: release refcounted pointer array at self+0 (count at +0x10), free it, tail-call sub_140ce0f30.
extern "C" void BSTArrayBase_dtor_e0ca0(void* base) throw(...);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder) throw(...);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* alloc);  // 140ce0f30

namespace {
// the element count of the array, at +0x10 of the object
struct ArrayBase_140981bb0 {
    unsigned int size;  // 00
    ~ArrayBase_140981bb0() { BSTArrayBase_dtor_e0ca0(this); }
};
// the heap allocator: the element buffer at +0, its capacity at +8
struct ArrayHeapAlloc_140981bb0 {
    void* data;              // 00
    unsigned int capacity;   // 08
    unsigned int unk0C;      // 0C
    ~ArrayHeapAlloc_140981bb0() { BSTArrayHeapAllocator_dtor(this); }
    void Deallocate() { BSTArrayHeapAllocator_Deallocate(this); }
};
static_assert(sizeof(ArrayHeapAlloc_140981bb0) == 0x10, "ArrayHeapAlloc_140981bb0 layout");
// the object as the teardown sees it: members are destroyed in reverse order, base first, then the allocator
struct ArrayHost_140981bb0 {
    ArrayHeapAlloc_140981bb0 alloc;  // 00
    ArrayBase_140981bb0 base;        // 10
    ~ArrayHost_140981bb0() noexcept(false) {
        Struct_140981bb0_entry** p = (Struct_140981bb0_entry**)alloc.data;  // src: GUESS (medium) (array pointer stored at +0)
        if (p) {
            unsigned int n = base.size;  // src: GUESS (medium) (element count at +0x10)
            if (n) {
                unsigned long long rem = n;  // src: GUESS (high) (64-bit loop counter over elements)
                do {
                    Struct_140981bb0_entry* entry = *p;  // src: GUESS (medium) (refcounted object)
                    // Drop one reference; the last release calls the object's virtual destructor.
                    if (entry && _InterlockedExchangeAdd((volatile long*)&entry->unk20, -1) == 1)
                        ((PolymorphicObject*)entry)->DeletingDtor(1);
                    ++p;
                    --rem;
                } while (rem);
            }
            alloc.Deallocate();
            base.size = 0;
        }
    }
};
}

// body: MUDCRAB (leaves/EhBSTArraySmartDtor.cpp)
extern "C" void sub_140981bb0(Opaque_140981bb0_self* self) noexcept {
    ArrayHost_140981bb0* host = (ArrayHost_140981bb0*)self;
    host->~ArrayHost_140981bb0();
}
