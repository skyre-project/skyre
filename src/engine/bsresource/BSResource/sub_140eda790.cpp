// name: BSTArray<BSTSmartPointer<BSResource::CacheDrive::Op,BSTSmartPointerIntrusiveRefCount>,BSTArrayHeapAllocator>::~BSTArray<BSTSmartPointer<BSResource::CacheDrive::Op,BSTSmartPointerIntrusiveRefCount>,BSTArrayHeapAllocator>  // src: FO4_PDB (order: between 140eda710 and 140eda840; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 115, here 152)
#include "polymorphic_object.h"
#include "types/_nested.h"
#include <intrin.h>

namespace {
// Struct_140eda790_element: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eda790_element {
    char* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140eda790_element) == 0x10, "Struct_140eda790_element layout");
}

// Opaque_140eda790_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eda790_self;
extern "C" void BSTArrayBase_dtor_e0ca0(void* base) throw(...);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder) throw(...);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* holder);  // 140ce0f30

namespace {
// Heap allocator part of the array, at +0: the element buffer and its capacity.
struct AllocPart_140eda790 {
    void* data;             // 00
    unsigned int capacity;  // 08
    unsigned int unk0C;     // 0C
    void Deallocate() throw(...) { BSTArrayHeapAllocator_Deallocate(this); }
    ~AllocPart_140eda790() noexcept { BSTArrayHeapAllocator_dtor(this); }
};
static_assert(sizeof(AllocPart_140eda790) == 0x10, "AllocPart_140eda790 layout");

// Base part of the array, at +0x10: the element count.
struct BasePart_140eda790 {
    unsigned int size;  // 10
    ~BasePart_140eda790() noexcept { BSTArrayBase_dtor_e0ca0(this); }
};

// One reference the array held. Its destructor drops that reference and runs the deleting destructor when it was the last.
struct ElementRef_140eda790 {
    Struct_140eda790_element* obj;  // 00
    ~ElementRef_140eda790() noexcept {
        if (obj && _InterlockedExchangeAdd((volatile long*)&obj->unk08, -1) == 1)
            ((PolymorphicObject*)obj)->DeletingDtor(1);
    }
};

// Drops the array's reference to one element; the guard's destructor does the release.
void ReleaseElement_140eda790(Struct_140eda790_element* element) {
    ElementRef_140eda790 ref{element};
}

struct Release_140eda790 {
    AllocPart_140eda790* alloc;
    ~Release_140eda790() { alloc->Deallocate(); }
};
// The array at self. Its destructor releases the elements, frees the buffer and clears the count;
// then the base part and the allocator part are destroyed in member order.
struct ArrayTeardown_140eda790 {
    AllocPart_140eda790 alloc;
    BasePart_140eda790 base;
    ~ArrayTeardown_140eda790() noexcept {
        Struct_140eda790_element** elements = (Struct_140eda790_element**)alloc.data;  // src: GUESS (medium)
        if (elements) {
            unsigned int count = base.size;
            if (count) {
                unsigned long long remaining = count;  // src: GUESS (high)
                do {
                    ReleaseElement_140eda790(*elements);
                    ++elements;
                    --remaining;
                } while (remaining);
            }
            { Release_140eda790 release{&alloc}; }
            base.size = 0;
        }
    }
};
}

// body: MUDCRAB (leaves/EhBSTArraySmartDtor.cpp)
extern "C" void sub_140eda790(Opaque_140eda790_self* self /* src: GUESS (medium) */) noexcept {
    ((ArrayTeardown_140eda790*)self)->~ArrayTeardown_140eda790();
}
