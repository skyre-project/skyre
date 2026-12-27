// name: BSTArray<BSTSmartPointer<NiCollisionTraversals::IFindIntersections,BSTSmartPointerIntrusiveRefCount>,BSTArrayHeapAllocator>::~BSTArray<BSTSmartPointer<NiCollisionTraversals::IFindIntersections,BSTSmartPointerIntrusiveRefCount>,BSTArrayHeapAllocator>  // src: FO4_PDB (??1?$BSTArray@V?$BSTSmartPointer@VIFindIntersections@NiCollisionTraversals@@UBSTSmartPointerIntrusiveRefCount@@@@VBSTArrayHeapAllocator@@@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 10.6, 7.6 above the next one)
#include <cstddef>
#include "polymorphic_object.h"
#include <intrin.h>

namespace {
// Struct_140f22de0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f22de0_entry {
    char* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140f22de0_entry) == 0x10, "Struct_140f22de0_entry layout");
}

// sub_140f22de0: release array of refcounted entries at a1[0] (count at +0x10), reset, then tail-call sub_140ce0f30.
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder) throw(...);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void nullsub_391();

namespace {
// the heap allocator part of the array, at offset 0; its destructor is sub_140ce0f30
struct ArrayHeapAlloc_140f22de0 {
    void* data;  // 00
    unsigned int capacity;  // 08
    unsigned char _pad_C[0x4];
    ~ArrayHeapAlloc_140f22de0() noexcept { BSTArrayHeapAllocator_dtor(this); }
    void Deallocate() { BSTArrayHeapAllocator_Deallocate(this); }
};
static_assert(sizeof(ArrayHeapAlloc_140f22de0) == 0x10, "ArrayHeapAlloc_140f22de0 layout");

// the count part of the array, at offset 0x10; its destructor is sub_140ce0ca0
struct ArrayBase_140f22de0 {
    unsigned int size;  // 00
    unsigned char _pad_4[0x4];
    ~ArrayBase_140f22de0() noexcept { BSTArrayBase_dtor_e0ca0(this); }
};
static_assert(sizeof(ArrayBase_140f22de0) == 0x8, "ArrayBase_140f22de0 layout");

// the array: the destructor releases the refcounted entries, resets the count, then destroys the base and the allocator
struct ArrayHost_140f22de0 {
    ArrayHeapAlloc_140f22de0 alloc;  // 00
    ArrayBase_140f22de0 base;        // 10
    ~ArrayHost_140f22de0() noexcept(false) {
        void** cursor = (void**)alloc.data;  // src: GUESS (medium)
        if (cursor) {
            unsigned int size = base.size;  // src: GUESS (medium)
            if (size) {
                std::size_t remaining = size;  // src: GUESS (medium)
                do {
                    // drop one reference per entry; the object is destroyed when the count hits zero
                    Struct_140f22de0_entry* entry = (Struct_140f22de0_entry*)*cursor;  // src: GUESS (medium)
                    if (entry && _InterlockedExchangeAdd((volatile long*)&entry->unk08, -1) == 1)
                        ((PolymorphicObject*)entry)->DeletingDtor(1);
                    ++cursor;
                    --remaining;
                } while (remaining);
            }
            alloc.Deallocate();
            base.size = 0;
        }
    }
};
static_assert(sizeof(ArrayHost_140f22de0) == 0x18, "ArrayHost_140f22de0 layout");
}

// body: MUDCRAB (leaves/EhBSTArraySmartDtor.cpp)
extern "C" void sub_140f22de0(ArrayHost_140f22de0* entries /* src: GUESS (medium) */) noexcept {
    entries->~ArrayHost_140f22de0();
}
