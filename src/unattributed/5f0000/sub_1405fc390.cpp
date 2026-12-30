// name: RefCountedBlock_Release  // src: GUESS (confidence: medium) (decrements strong count at +8, destroys on zero, frees on weak zero, like shared_ptr release)
#include <intrin.h>

namespace {
// Struct_1405fc390_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405fc390_holder {
    unsigned char _pad_0[0x8];
    void* controlBlock;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405fc390_holder) == 0x10, "Struct_1405fc390_holder layout");
}

namespace {
struct RcBlock {
    void** vt;
    volatile long strong;
    volatile long weak;
};
}

// Drops one strong ref on the block at +8; on last strong, runs the destroy slot, then the free slot on last weak.
extern "C" __int64 sub_1405fc390(Struct_1405fc390_holder* holder /* src: GUESS (low) */) {
    __int64 prevStrong;  // src: GUESS (high) result of strong-count decrement
    RcBlock* block = (RcBlock*)holder->controlBlock;  // src: GUESS (high) refcounted block at +8
    if (block) {
        prevStrong = (unsigned int)_InterlockedExchangeAdd(&block->strong, -1);
        if ((int)prevStrong == 1) {
            prevStrong = (*(__int64 (**)(void*))(*(char**)block))(block);
            if (_InterlockedExchangeAdd(&block->weak, -1) == 1)
                return (*(__int64 (**)(void*))((*(char**)block) + 8))(block);
        }
    }
    return prevStrong;  // src: GUESS (low)
}
