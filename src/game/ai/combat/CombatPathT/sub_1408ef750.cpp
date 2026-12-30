// name: CombatPathT::Reset  // src: GUESS (confidence: medium) (clears the holder at +8 and zeroes +0x18, then releases the refcounted object at offset 0)
// sub_1408ef750: clear-and-release helper on a refcounted holder at a1[0] with fields at +8/+0x18
#include "polymorphic_object.h"
#include <intrin.h>

namespace {
// Struct_1408ef750_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408ef750_refObj {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1408ef750_refObj) == 0x10, "Struct_1408ef750_refObj layout");
}

namespace {
// Struct_1408ef750_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408ef750_base {
    void* sharedRef;                        // 00  src: GUESS (low)
    void* entries;                        // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1408ef750_base) == 0x20, "Struct_1408ef750_base layout");
}

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1408ef750(Struct_1408ef750_base* self /* src: GUESS (high) */) {
    Struct_1408ef750_base* base = self;  // src: GUESS (high) byte view of the object for field offsets
    try {
        if (base->entries) {
            BSTArrayHeapAllocator_Deallocate(&base->entries);
            base->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&base->count);
        BSTArrayHeapAllocator_dtor(&base->entries);
        Struct_1408ef750_refObj* refObj = (Struct_1408ef750_refObj*)base->sharedRef;  // src: GUESS (medium) refcounted object held at offset 0
        if (refObj) {
            // Drop one reference; the last release destroys the object.
            long prevCount = _InterlockedExchangeAdd((long*)&refObj->refCount, -1);  // src: GUESS (medium)
            if (prevCount == 1)
                ((PolymorphicObject*)refObj)->DeletingDtor(1);
        }
    } catch (...) {
        throw;
    }
}
