// name: BSTArray<NiPointer>::~BSTArray  // src: GUESS (confidence: high) (drops the reference of each element, then frees the storage)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>

namespace {
// Struct_140bd7de0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd7de0_a1 {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bd7de0_a1) == 0x18, "Struct_140bd7de0_a1 layout");
}

namespace {
// Struct_140bd7de0_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd7de0_v5 {
    char* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140bd7de0_v5) == 0x10, "Struct_140bd7de0_v5 layout");
}
// sub_140bd7de0: release refcounted entries at this+0 (count at this+0x10), clear count, call sub_140ce0ca0(this+0x10), tail-call sub_140ce0f30(this).
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void sub_140bd7de0(Struct_140bd7de0_a1* self) {
    try {
        void** cursor = (void**)((void**)self)[0];
        unsigned int* unk10 = (unsigned int*)&self->count;
        if (cursor) {
            if (*unk10) {
                unsigned long long remaining = *unk10;
                do {
                    Struct_140bd7de0_v5* object = (Struct_140bd7de0_v5*)*cursor;
                    if (object && _InterlockedExchangeAdd((volatile long*)&object->refCount, -1) == 1)
                        (*(void (**)(void*, int))(object->vtbl))(object, 1);
                    ++cursor;
                    --remaining;
                } while (remaining);
            }
            BSTArrayHeapAllocator_Deallocate((void**)self);
            *unk10 = 0;
        }
        ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(&self->count);
    } catch (...) {
        throw;
    }
    ((void (*)(void*))BSTArrayHeapAllocator_dtor)(self);
}
