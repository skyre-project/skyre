// name: clib::BSTArray<LoadedAnimation>::Clear  // src: GUESS (confidence: low) (frees each element's pointer at +8, resets size, then calls two teardown helpers)
#include "types/_nested.h"

extern "C" void BSTSmartPointerIntrusiveRefCount_BSAnimationSetRequest_Release(void* p) throw(...);  // 140bebc80: LoadedAnimation::Release
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder) throw(...);  // 140ce0ed0: BSTArrayBase::FreeBuffer
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

namespace {
// one 16-byte element: the record pointer at +8 is released when the element is destroyed
struct Entry_140beae10 {
    unsigned char unk00[0x8];  // 00
    void* record;              // 08
    ~Entry_140beae10() { BSTSmartPointerIntrusiveRefCount_BSAnimationSetRequest_Release(record); }
};
static_assert(sizeof(Entry_140beae10) == 0x10, "Entry_140beae10 size");

// the base-class teardown of the array: it runs when the function leaves, after the elements are released and the storage is freed
struct ArrayTeardown140beae10 {
    clib::BSTArray<void>* animations;
    explicit ArrayTeardown140beae10(clib::BSTArray<void>* a) : animations(a) {}
    ~ArrayTeardown140beae10() {
        BSTArrayBase_dtor_e0ca0(&animations->size);
        BSTArrayHeapAllocator_dtor(animations);
    }
};
}

// body: MUDCRAB (gamebryo/nianimation/RecordListbeae10.cpp)
extern "C" void sub_140beae10(clib::BSTArray<void>* animations /* src: GUESS (medium) */) noexcept {
    ArrayTeardown140beae10 teardown(animations);
    Entry_140beae10* entry = (Entry_140beae10*)*(char**)&animations->data;  // src: GUESS (medium)
    if (entry) {
        unsigned int count = animations->size;  // src: GUESS (medium)
        for (unsigned int i = 0; i < count; ++i) {
            entry->~Entry_140beae10();
            ++entry;
        }
        BSTArrayHeapAllocator_Deallocate(animations);
        animations->size = 0;
    }
}
