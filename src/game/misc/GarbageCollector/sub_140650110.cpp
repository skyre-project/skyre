// name: BSTArray::Clear  // src: GUESS (confidence: medium) (releases each refcounted element, frees buffer via sub_140ce0ed0, zeroes count at +0x10)
// Clears a refcounted pointer array at a1 (data at +0, uint32 count at +0x10); the array's teardown runs when the scope ends.
#include "polymorphic_object.h"
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_140650110_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140650110_entry {
    char* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140650110_entry) == 0x10, "Struct_140650110_entry layout");
}

extern "C" void BSTArrayBase_dtor_e0ca0(void* self) throw(...);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder) throw(...);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

namespace {
// the array's heap allocator member: the buffer pointer, then the capacity words; its destructor is the heap allocator's
struct BSTArrayHeapAlloc_140650110 {
    void* data;  // 00
    unsigned int capacity;  // 08
    unsigned int unk0C;  // 0C
    ~BSTArrayHeapAlloc_140650110() { BSTArrayHeapAllocator_dtor(this); }
};

// the array's base member: the element count at +0x10; its destructor is the base's
struct BSTArrayBase_140650110 {
    unsigned int size;  // 10
    ~BSTArrayBase_140650110() { BSTArrayBase_dtor_e0ca0(this); }
};

// the array as its destructor sees it: the buffer and count are released, then the members are destroyed, base first
struct BSTArrayHost_140650110 {
    BSTArrayHeapAlloc_140650110 alloc;  // 00
    BSTArrayBase_140650110 base;        // 10
    ~BSTArrayHost_140650110() noexcept(false) {
        void** entries = (void**)alloc.data;  // src: GUESS (medium)
        if (entries) {
            if (base.size) {
                unsigned long long remaining = base.size;  // src: GUESS (medium)
                do {
                    Struct_140650110_entry* entry = (Struct_140650110_entry*)*entries;  // src: GUESS (medium)
                    // Drop one reference; the last release runs the object's vtable slot 0.
                    if (entry && _InterlockedExchangeAdd((volatile long*)&entry->unk08, -1) == 1)
                        ((PolymorphicObject*)entry)->DeletingDtor(1);
                    ++entries;
                    --remaining;
                } while (remaining);
            }
            BSTArrayHeapAllocator_Deallocate(&alloc);
            base.size = 0;
        }
    }
};
}

// body: MUDCRAB (leaves/EhBSTArraySmartDtor_650110.cpp)
extern "C" void sub_140650110(clib::BSTArray<void>* array /* src: GUESS (medium) */) noexcept {
    ((BSTArrayHost_140650110*)array)->~BSTArrayHost_140650110();
}
