// name: ReleaseAllEntries  // src: GUESS (confidence: medium) (releases refcounted entries at self+8 stride 16, zeroes count at self+0x10, then runs cleanup helper)
#include "polymorphic_object.h"
#include <intrin.h>
// sub_1409cad00: release array of ref-counted entries, reset count, run cleanup helpers (tail-calls sub_140ce0f30)
#include <windows.h>

namespace {
// Struct_1409cad00_entries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409cad00_entries {
    unsigned char _pad_0[0x8];
    unsigned char reference[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409cad00_entries) == 0x10, "Struct_1409cad00_entries layout");
}

namespace {
// Struct_1409cad00_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409cad00_ref {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1409cad00_ref) == 0x10, "Struct_1409cad00_ref layout");
}

namespace {
// Struct_1409cad00_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409cad00_self {
    void* entries;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1409cad00_self) == 0x18, "Struct_1409cad00_self layout");
}

extern "C" void BSTArrayBase_dtor_e0ca0(void* self) throw(...);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder) throw(...);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

// body: MUDCRAB (unmapped/support/Function_9cad00.cpp)
extern "C" void sub_1409cad00(Struct_1409cad00_self* self) noexcept {
    Struct_1409cad00_entries* entries = (Struct_1409cad00_entries*)self->entries;  // src: GUESS (medium) array base pointer stored at self+0
    if (entries) {
        unsigned count = self->count;  // src: GUESS (medium) entry count at self+0x10
        if (count) {
            char* entry = (char*)&entries->reference;  // src: GUESS (medium) 16-byte entries, refptr at +8
            unsigned long long remaining = count;  // src: GUESS (high) loop counter
            do {
                Struct_1409cad00_ref* ref = (Struct_1409cad00_ref*)*(char**)entry;  // src: GUESS (medium) ref-counted object
                // drop one reference; free when it was the last one
                if (ref && _InterlockedExchangeAdd((volatile long*)&ref->refCount, -1) == 1)
                    ((PolymorphicObject*)ref)->DeletingDtor(1);
                entry += 16;
                remaining--;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(self);
        self->count = 0;  // reset count
    }
    // the tail array and the base storage are destroyed last, in that order; the final call becomes a tail jump
    BSTArrayBase_dtor_e0ca0(&self->count);
    BSTArrayHeapAllocator_dtor(self);
}
