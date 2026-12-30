// name: BSTArray<NiPointer>::~BSTArray_141050c80  // src: GUESS (confidence: high) (drops the reference of each element, then frees the storage)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>

namespace {
// Struct_141050c80_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141050c80_a1 {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141050c80_a1) == 0x18, "Struct_141050c80_a1 layout");
}
// sub_141050c80: release refcounted array entries at a1[0] (count at +0x10), then reset holder and tail-call sub_140ce0f30.
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void sub_141050c80(Struct_141050c80_a1* self) {
    try {
        volatile long** cursor = (volatile long**)((void**)self)[0];
        unsigned* unk10 = (unsigned*)&self->count;
        if (((void**)self)[0]) {
            if (*unk10) {
                unsigned long long remaining = *unk10;
                do {
                    volatile long* object = *cursor;
                    if (object && _InterlockedExchangeAdd(object + 2, -1) == 1)
                        (*(void (**)(volatile long*))(*(char**)object + 8))(object);
                    ++cursor;
                    --remaining;
                } while (remaining);
            }
            BSTArrayHeapAllocator_Deallocate((void**)self);
            *unk10 = 0;
        }
        ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(&self->count);
        ((void (*)(void*))BSTArrayHeapAllocator_dtor)(self);
    } catch (...) {
        throw;
    }
}
