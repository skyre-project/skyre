// name: BSTArray<SkyrimVM::WaitCall,BSTArrayHeapAllocator>::~BSTArray  // src: GUESS (confidence: medium) (releases the pointer of each 16-byte item and frees; SkyrimVM's three queued wait call arrays)
#include "polymorphic_object.h"
#include "types/_nested.h"
#include "engine_views.h"
#include <intrin.h>
// sub_1409ec1f0: release array of ref-counted entries, reset count, run cleanup helpers (tail-calls sub_140ce0f30)
#include <windows.h>

namespace {
// Struct_1409ec1f0_entries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409ec1f0_entries {
    unsigned char _pad_0[0x8];
    unsigned char reference[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409ec1f0_entries) == 0x10, "Struct_1409ec1f0_entries layout");
}

extern "C" void BSTArrayBase_dtor_e0ca0(void* self) throw(...);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder) throw(...);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

// body: MUDCRAB (unmapped/support/Function_9cad00.cpp)
extern "C" void sub_1409ec1f0(clib::BSTArray<void>* self) noexcept {
    Struct_1409ec1f0_entries* entries = (Struct_1409ec1f0_entries*)self->data;  // src: GUESS (medium) array base pointer stored at self+0
    if (entries) {
        unsigned count = self->size;  // src: GUESS (medium) entry count at self+0x10
        if (count) {
            char* entry = (char*)&entries->reference;  // src: GUESS (medium) 16-byte entries, refptr at +8
            unsigned long long remaining = count;  // src: GUESS (high) loop counter
            do {
                CountedObject* ref = (CountedObject*)*(char**)entry;  // src: GUESS (medium) ref-counted object
                // drop one reference; free when it was the last one
                if (ref && _InterlockedExchangeAdd((volatile long*)&ref->refCount, -1) == 1)
                    ((PolymorphicObject*)ref)->DeletingDtor(1);
                entry += 16;
                remaining--;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(self);
        self->size = 0;  // reset count
    }
    // the tail array and the base storage are destroyed last, in that order; the final call becomes a tail jump
    BSTArrayBase_dtor_e0ca0(&self->size);
    BSTArrayHeapAllocator_dtor(self);
}
