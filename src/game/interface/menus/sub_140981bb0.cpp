// name: RefCountedArray_Clear  // src: GUESS (confidence: low) (releases refcounted entries at self+0 with count at +0x10, then zeroes count; likely a clear or dest)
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
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void sub_140981bb0(Opaque_140981bb0_self* self) {
    try {
        clib::BSTArray<void>* base = (clib::BSTArray<void>*)self;  // src: GUESS (low) (byte view of self for field offsets)
        void** entries = (void**)base->data;  // src: GUESS (medium) (array pointer stored at +0)
        unsigned* count = &base->size;  // src: GUESS (medium) (element count at +0x10)
        if (entries) {
            if (*count) {
                unsigned remaining = *count;  // src: GUESS (high) (loop counter over elements)
                do {
                    Struct_140981bb0_entry* entry = (Struct_140981bb0_entry*)*entries;  // src: GUESS (medium) (refcounted object)
                    // Drop one reference; the last release calls the object's virtual destructor.
                    if (entry && _InterlockedExchangeAdd((volatile long*)&entry->unk20, -1) == 1)
                        ((PolymorphicObject*)entry)->DeletingDtor(1);
                    ++entries;
                    --remaining;
                } while (remaining);
            }
            BSTArrayHeapAllocator_Deallocate(self);
            *count = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    } catch (...) {
        throw;
    }
    BSTArrayHeapAllocator_dtor();
}
