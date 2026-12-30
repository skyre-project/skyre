// name: BSTArray<NiPointer<QueuedPromoteReferencesTask>,BSScrapArrayAllocator>::~BSTArray<NiPointer<QueuedPromoteReferencesTask>,BSScrapArrayAllocator>  // src: FO4_PDB (order: between 140204ba0 and 140205e30; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 108, here 144)
#include "polymorphic_object.h"
#include <intrin.h>
// sub_140205bc0: release refcounted element array at a1+8 (count at a1+0x18), free buffer, zero count, tail-call nullsub.
#include <windows.h>

namespace {
// Struct_140205bc0_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140205bc0_elem {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140205bc0_elem) == 0x10, "Struct_140205bc0_elem layout");
}

namespace {
// Struct_140205bc0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140205bc0_self {
    unsigned char _pad_0[0x8];
    void* elements;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned char elementCount[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140205bc0_self) == 0x20, "Struct_140205bc0_self layout");
}

struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr /* src: GUESS (high) */);  // 140ce11f0

extern "C" void* sub_140205bc0(Struct_140205bc0_self* self /* src: GUESS (medium) */) {
    char** elements = (char**)self->elements;  // src: GUESS (medium)
    unsigned* countPtr = (unsigned*)&self->elementCount;  // src: GUESS (medium)
    if (elements) {
        if (*countPtr) {
            size_t remaining = *countPtr;  // src: GUESS (high)
            do {
                Struct_140205bc0_elem* elem = (Struct_140205bc0_elem*)*elements;  // src: GUESS (medium)
                // refcount at +8; last reference releases through the object's vtable slot 0
                if (elem && _InterlockedExchangeAdd((volatile long*)&elem->refCount, -1) == 1)
                    ((PolymorphicObject*)elem)->DeletingDtor(1);
                ++elements;
                --remaining;
            } while (remaining);
        }
        BSScrapArrayAllocator_Deallocate(self);
        *countPtr = 0;
    }
    return ((void* (*)(void*))BSTArrayBase_dtor_e0ca0)(countPtr);
}
