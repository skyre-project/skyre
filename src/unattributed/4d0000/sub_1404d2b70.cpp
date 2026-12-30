// name: ClearRefCountedArray  // src: GUESS (confidence: medium) (walks 0x20-byte entries releasing refcounts at +0x8, frees the buffer, zeroes count at +0x18)
#include "polymorphic_object.h"
#include <intrin.h>

namespace {
// Struct_1404d2b70_entries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d2b70_entries {
    unsigned char _pad_0[0x18];
    unsigned char sharedRef[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404d2b70_entries) == 0x20, "Struct_1404d2b70_entries layout");
}

namespace {
// Struct_1404d2b70_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d2b70_refObj {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1404d2b70_refObj) == 0x10, "Struct_1404d2b70_refObj layout");
}

namespace {
// Struct_1404d2b70_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d2b70_self {
    unsigned char _pad_0[0x8];
    char* entries;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404d2b70_self) == 0x20, "Struct_1404d2b70_self layout");
}
// sub_1404d2b70: release refcounted entries in array at a1+0x8, reset count at a1+0x18, tail-call sub_140ce0ca0.
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

namespace {
struct RelGuard {
    char* obj;  // src: GUESS (low) guard target, kept for the scope
    RelGuard(char* o /* src: GUESS (low) */) : obj(o) {}
    ~RelGuard() {}
};
}

extern "C" void* sub_1404d2b70(Struct_1404d2b70_self* self /* src: GUESS (medium) */) {
    RelGuard guard(((char*)self));  // src: GUESS (medium)
    Struct_1404d2b70_entries* entries = (Struct_1404d2b70_entries*)self->entries;  // src: GUESS (medium) array base at +0x8
    unsigned int* count = (unsigned int*)&self->count;  // src: GUESS (medium) element count at +0x18
    if (entries) {
        if (*count) {
            char* entry = (char*)&entries->sharedRef;  // src: GUESS (medium) each element is 0x20 bytes, ref at +0x18
            size_t remaining = *count;  // src: GUESS (high)
            do {
                Struct_1404d2b70_refObj* refObj = (Struct_1404d2b70_refObj*)*(char**)entry;  // src: GUESS (medium)
                // drop one reference; destroy the object when it hits zero
                if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1) == 1)
                    ((PolymorphicObject*)refObj)->DeletingDtor(1);
                entry += 0x20;
                --remaining;
            } while (remaining);
        }
        BSScrapArrayAllocator_Deallocate(self);
        *count = 0;
    }
    return ((void* (*)(void*))BSTArrayBase_dtor_e0ca0)(count);
}
