// name: std::shared_ptr::~shared_ptr_1413907e0  // src: GUESS (confidence: high) (drops the reference and destroys the object and the count block with the last one)
#include <intrin.h>
#include "types/std__Ref_count_base.h"

namespace {
// Struct_1413907e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413907e0_a1 {
    unsigned char _pad_0[0x8];
    void* controlBlock;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413907e0_a1) == 0x10, "Struct_1413907e0_a1 layout");
}
// sub_1413907e0: release a refcounted control block at ownedSlot+8 (use count +8, weak count +0xC, dtor vslot 0, delete vslot 1).
extern "C" __int64 sub_1413907e0(Struct_1413907e0_a1* ownedSlot /* src: GUESS (medium) */) {
    volatile std__Ref_count_base* rb = (std__Ref_count_base*)ownedSlot->controlBlock;
    __int64 result = 0;
    if (rb) {
        result = (unsigned int)_InterlockedExchangeAdd((volatile long*)&rb->useCount, -1);
        if ((unsigned int)result == 1) {
            result = (*(__int64 (**)(void*))(*(char**)rb + 0))((void*)rb);
            if (_InterlockedExchangeAdd((volatile long*)&rb->weakCount, -1) == 1)
                return (*(__int64 (**)(void*))(*(char**)rb + 8))((void*)rb);
        }
    }
    return result;
}
