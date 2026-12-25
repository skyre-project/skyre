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
// Releases refcounted element array at this+0 (count at +0x10), frees it, then tail-calls sub_140ce0f30.
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void sub_140eda790(Opaque_140eda790_self* self /* src: GUESS (medium) */) {
    try {
        clib::BSTArray<void>* base = (clib::BSTArray<void>*)self;  // src: GUESS (medium)
        void** elements = (void**)base->data;  // src: GUESS (medium)
        unsigned* count = &base->size;  // src: GUESS (medium)
        if (elements) {
            if (*count) {
                unsigned long long remaining = *count;  // src: GUESS (high)
                do {
                    Struct_140eda790_element* element = (Struct_140eda790_element*)*elements;  // src: GUESS (medium)
                    // Drop one reference; the last owner runs the object's release slot.
                    if (element && _InterlockedExchangeAdd((volatile long*)&element->unk08, -1) == 1)
                        ((PolymorphicObject*)element)->DeletingDtor(1);
                    ++elements;
                    --remaining;
                } while (remaining);
            }
            BSTArrayHeapAllocator_Deallocate(self);
            *count = 0;
        }
        BSTArrayBase_dtor_e0ca0();
        BSTArrayHeapAllocator_dtor();
    } catch (...) {
        throw;
    }
}
