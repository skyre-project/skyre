// name: BSTArray<NiPointer>::~BSTArray  // src: GUESS (confidence: high) (drops the reference of each element, then frees the storage)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "polymorphic_object.h"
#include "types/_nested.h"
#include "mem_tag_high_counted_ref_rwlock.h"
#include <intrin.h>

namespace {
// Struct_140bd7de0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd7de0_obj {
    char* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140bd7de0_obj) == 0x10, "Struct_140bd7de0_obj layout");
}
extern "C" void BSTArrayHeapAllocator_Deallocate(void*) throw(...);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void*) throw(...);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
namespace {
// the array's parts, destroyed in turn: the element count (+0x10), then the heap buffer
struct PtrArrayBuffer140bd7de0 {
    char** data;
    unsigned long long capacity;
    ~PtrArrayBuffer140bd7de0() noexcept(false) { BSTArrayHeapAllocator_dtor(this); }
};
struct PtrArraySize140bd7de0 {
    unsigned int size;
    ~PtrArraySize140bd7de0() { BSTArrayBase_dtor_e0ca0(this); }
};
struct PtrArray140bd7de0 : PtrArrayBuffer140bd7de0 {
    PtrArraySize140bd7de0 count;
    ~PtrArray140bd7de0() {
        char** items = data;  // src: GUESS (medium) element buffer of the array
        if (items) {
            if (count.size != 0) {
                unsigned long long remaining = count.size;  // src: GUESS (medium) loop counter over elements
                do {
                    Struct_140bd7de0_obj* obj = (Struct_140bd7de0_obj*)*items;  // src: GUESS (medium) NiPointer target
                    // refcount at +8; last reference releases through the deleting dtor
                    if (obj && _InterlockedExchangeAdd((volatile long*)&obj->unk08, -1) == 1)
                        ((PolymorphicObject*)obj)->DeletingDtor(1);
                    items++;
                    remaining--;
                } while (remaining != 0);
            }
            BSTArrayHeapAllocator_Deallocate(this);
            count.size = 0;
        }
    }
};
}

// body: MUDCRAB (leaves/EhBSTArraySmartDtor.cpp)
extern "C" void sub_140bd7de0(clib::BSTArray<void>* self) noexcept {
    ((PtrArray140bd7de0*)self)->~PtrArray140bd7de0();
}
