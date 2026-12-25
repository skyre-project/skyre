// name: BSTArray::Clear  // src: GUESS (confidence: medium) (releases each refcounted element, frees buffer via sub_140ce0ed0, zeroes count at +0x10)
// Clears a refcounted pointer array at a1 (data at +0, uint32 count at +0x10), then tail-calls sub_140ce0f30.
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

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_140650110(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    void** entries = (void**)array->data;  // src: GUESS (medium)
    unsigned int* countPtr = &array->size;  // src: GUESS (medium)
    if (entries) {
        if (*countPtr) {
            unsigned long long remaining = *countPtr;  // src: GUESS (medium)
            do {
                Struct_140650110_entry* entry = (Struct_140650110_entry*)*entries;  // src: GUESS (medium)
                // Drop one reference; the last release runs the object's vtable slot 0.
                if (entry && _InterlockedExchangeAdd((volatile long*)&entry->unk08, -1) == 1)
                    ((PolymorphicObject*)entry)->DeletingDtor(1);
                ++entries;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(array);
        *countPtr = 0;
    }
    BSTArrayBase_dtor_e0ca0(countPtr);
    return BSTArrayHeapAllocator_dtor(array);
}
