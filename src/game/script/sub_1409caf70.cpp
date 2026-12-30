// name: BSTSmartPointerBase::Release  // src: GUESS (confidence: low) (interlocked refcount decrement, free at zero)
#include <intrin.h>

namespace {
// Struct_1409caf70_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409caf70_slot {
    void* holder;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409caf70_slot) == 0x8, "Struct_1409caf70_slot layout");
}

namespace {
// Struct_1409caf70_refCount: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409caf70_refCount {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char entries[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409caf70_refCount) == 0x10, "Struct_1409caf70_refCount layout");
}

extern "C" void BSTArray_dtor_cac50(void*);  // 1409cac50
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void sub_1409caf70(Struct_1409caf70_slot* slot /* src: GUESS (medium) */) {
    volatile Struct_1409caf70_refCount* refCount = (Struct_1409caf70_refCount*)slot->holder;  // src: GUESS (medium)
    if (refCount) {
        if (_InterlockedExchangeAdd(&refCount->refCount, -1) == 1) {
            // Last reference dropped: destroy the payload at +8, then free the 0x20-byte block.
            BSTArray_dtor_cac50((char*)&refCount->entries);
            operator_delete_sized((void*)refCount, 0x20);
        }
    }
}
