// BSTSmartPointerArray: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTSmartPointerArray.h
#include "types/BSTSmartPointerArray.h"
#include "types/NiRefObject.h"
#include "types/_nested.h"
#include "mem_tag_field_vcall.h"
#include <intrin.h>
#include "skd_ints.h"
#include "polymorphic_object.h"
namespace {
// Struct_140222980_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140222980_elem {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140222980_elem) == 0xC, "Struct_140222980_elem layout");
}
extern "C" void BSTArrayHeapAllocator_Deallocate(void*) throw(...);
extern "C" void BSTArrayBase_dtor_e0ca0(void*);
extern "C" void BSTArrayHeapAllocator_dtor(void*);
// 140ce0f30
namespace {
struct Guard {
    void** a;
    __forceinline ~Guard() { __assume(a != 0); }
};
}
// 140ce0f30
namespace {
// Struct_140650300_element: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140650300_element {
    void* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140650300_element) == 0x10, "Struct_140650300_element layout");
}
// Opaque_140650300_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140650300_self;

// sub_140222980  name: BSTSmartPointerArray::~BSTSmartPointerArray  // src: GUESS (confidence: medium) (releases each refcounted element via xadd at +8, frees the array buffer, tail-calls a base dtor; des)
// sub_140222980 -- array-of-refcounted destroy: data@0, count@+0x10; release each element (xadd -1 at +8; last -> vf[1]), free the array
// (sub_140ce0ed0), count=0; sub_140ce0ca0(&count); tail-call sub_140ce0f30(this). Compile: -EHs with per-call try/catch wrappers.
void BSTSmartPointerArray::Destruct_140222980() {
    SKD_FN(140222980);
    clib::BSTArray<void>* self = (clib::BSTArray<void>*)this;
    char** elems = ((char**)self->data);  // src: GUESS (high) array data pointer at +0
    unsigned* count = &self->size;  // src: GUESS (high) element count at +0x10
    if (elems != 0) {
        if (*count != 0) {
            unsigned long long remaining = *count;  // src: GUESS (medium) loop counter
            do {
                Struct_140222980_elem* elem = (Struct_140222980_elem*)*elems;  // src: GUESS (medium) refcounted element
                if (elem != 0) {
                    // refcount at +8; the last release destroys the element via vfunc slot 1
                    if (_InterlockedExchangeAdd((long*)&elem->refCount, -1) == 1) { T_(((void (*)(void*))(*(const NiRefObject_vtbl**)elem)->DeleteThis)(elem)); }  // class: GUESS (confidence: high) (read, not recorded)
                }
                elems = elems + 1;
                remaining = remaining - 1;
            } while (remaining != 0);
        }
        T_(BSTArrayHeapAllocator_Deallocate((char*)self));
        *count = 0;
    }
    T_(BSTArrayBase_dtor_e0ca0(count));
    BSTArrayHeapAllocator_dtor(self);
}

// sub_14052ea10  name: BSTSmartPointerArray::~BSTSmartPointerArray  // src: GUESS (confidence: medium) (releases refcounted items lock-add at +0x8, virtual dtor, frees buffer, zeros count, then tail-calls)
void* BSTSmartPointerArray::Destruct_14052ea10() {
    SKD_FN(14052ea10);
    clib::BSTArray<void>* itemArray /* src: GUESS (medium) */ = (clib::BSTArray<void>*)this;
    Guard g{(void**)itemArray};
    volatile long** items = (volatile long**)itemArray->data;  // src: GUESS (medium)
    unsigned int* count = &itemArray->size;  // src: GUESS (medium)
    if (itemArray->data) {
        if (*count) {
            u64 remaining = *count;  // src: GUESS (medium) [retyped remaining -> u64: GUESS (confidence: low), read off the code]
            do {
                NiRefObject* item = (NiRefObject*)*items;  // src: GUESS (medium)
                // refcount at +0x8 of the item; the last release runs its virtual destructor (slot 1)
                if (item && _InterlockedExchangeAdd((volatile long*)&item->_refCount, -1) == 1)
                    item->DeleteThis();
                ++items;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(itemArray);
        *count = 0;
    }
    BSTArrayBase_dtor_e0ca0(&itemArray->size);
    return ((void* (*)(void*))BSTArrayHeapAllocator_dtor)(itemArray);
}

namespace {
// the heap allocator part of the array, at offset 0; its destructor is sub_140ce0f30
struct ArrayHeapAlloc_140557160 {
    void* data;  // 00
    unsigned int capacity;  // 08
    unsigned char _pad_C[0x4];
    ~ArrayHeapAlloc_140557160() noexcept { BSTArrayHeapAllocator_dtor(this); }
    void Deallocate() { BSTArrayHeapAllocator_Deallocate(this); }
};
static_assert(sizeof(ArrayHeapAlloc_140557160) == 0x10, "ArrayHeapAlloc_140557160 layout");

// the count part of the array, at offset 0x10; its destructor is sub_140ce0ca0
struct ArrayBase_140557160 {
    unsigned int size;  // 00
    unsigned char _pad_4[0x4];
    ~ArrayBase_140557160() noexcept { BSTArrayBase_dtor_e0ca0(this); }
};
static_assert(sizeof(ArrayBase_140557160) == 0x8, "ArrayBase_140557160 layout");

// the array: the destructor releases the refcounted entries, resets the count, then destroys the base and the allocator
struct ArrayHost_140557160 {
    ArrayHeapAlloc_140557160 alloc;  // 00
    ArrayBase_140557160 base;        // 10
    ~ArrayHost_140557160() noexcept(false) {
        void** cursor = (void**)alloc.data;  // src: GUESS (medium)
        if (cursor) {
            unsigned int size = base.size;  // src: GUESS (medium)
            if (size) {
                unsigned long long remaining = size;  // src: GUESS (medium)
                do {
                    // drop one reference per entry; the object is destroyed when the count hits zero
                    PolymorphicObject* entry = (PolymorphicObject*)*cursor;  // src: GUESS (medium)
                    if (entry && _InterlockedExchangeAdd((volatile long*)((char*)entry + 8), -1) == 1)
                        entry->DeletingDtor(1);
                    ++cursor;
                    --remaining;
                } while (remaining);
            }
            alloc.Deallocate();
            base.size = 0;
        }
    }
};
static_assert(sizeof(ArrayHost_140557160) == 0x18, "ArrayHost_140557160 layout");
}

// sub_140557160  name: BSTSmartPointerArray::~BSTSmartPointerArray  // src: GUESS (confidence: medium) (releases refcounted elements via vtable slot 0, frees storage, clears count; called from holder dest)
// sub_140557160 -- destructor of a pointer array {data*, size(+0x10)}: drop one reference on every non-null element
// (destroy through vtable slot 0 with flag 1 when it was the last), free the storage and clear the size, then run the
// member teardown helpers for the size word and the array itself.
// body: MUDCRAB (leaves/EhBSTArraySmartDtor.cpp)
void BSTSmartPointerArray::Destruct_140557160() noexcept {
    SKD_FN(140557160);
    ((ArrayHost_140557160*)this)->~ArrayHost_140557160();
}

// sub_140650300  name: BSTSmartPointerArray::~BSTSmartPointerArray  // src: GUESS (confidence: medium) (releases each element's refcount via InterlockedExchangeAdd, frees the buffer, zeroes count, then ru)
void BSTSmartPointerArray::Destruct_140650300() {
    SKD_FN(140650300);
    Opaque_140650300_self* self /* src: GUESS (high) */ = (Opaque_140650300_self*)this;
    try {
        clib::BSTArray<void>* base = (clib::BSTArray<void>*)self;  // byte view of self, used for the 0x10 count offset (src: GUESS (low))
        void** elements = (void**)base->data;  // src: GUESS (medium)
        volatile long* count = (volatile long*)&base->size;  // src: GUESS (medium)
        if (elements) {
            if (*count) {
                unsigned int remaining = *count;  // src: GUESS (medium)
                do {
                    Struct_140650300_element* element = (Struct_140650300_element*)*elements;  // src: GUESS (medium)
                    // drop one reference on each non-null element; the last release destroys it
                    if (element && _InterlockedExchangeAdd((volatile long*)&element->refCount, -1) == 1)
                        ((PolymorphicObject*)element)->DeletingDtor(1);
                    ++elements;
                    --remaining;
                } while (remaining);
            }
            BSTArrayHeapAllocator_Deallocate(self);
            *count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&base->size);
        BSTArrayHeapAllocator_dtor(self);
    } catch (...) {
        throw;
    }
}
