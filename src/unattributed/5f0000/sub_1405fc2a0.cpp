// name: SharedPtr_Release  // src: GUESS (confidence: medium) (decrements strong count at +8 of control block, runs dtor on last ref, then weak-count free via vtbl)
#include <intrin.h>

namespace {
// Struct_1405fc2a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405fc2a0_self {
    unsigned char _pad_0[0x8];
    void* controlBlock;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405fc2a0_self) == 0x10, "Struct_1405fc2a0_self layout");
}
// sub_1405fc2a0: release refcounted pointer at a1+8 (strong at +8, weak at +0xC, dtor via vtbl[0], delete via vtbl[1])
extern "C" __int64 sub_1405fc2a0(Struct_1405fc2a0_self* self /* src: GUESS (medium) */) {
    volatile long* refCounted = (volatile long*)self->controlBlock;  // src: GUESS (medium)
    __int64 result = 0;  // src: GUESS (high)
    if (refCounted) {
        // strong count at +8 (refCounted + 2 longs); last strong ref runs the dtor
        result = (unsigned int)_InterlockedExchangeAdd(refCounted + 2, 0xFFFFFFFF);
        if ((int)result == 1) {
            void** vtbl = *(void***)refCounted;  // src: GUESS (medium)
            ((void (*)(void*))vtbl[0])((void*)refCounted);
            // weak count at +0xC; last weak ref frees the block
            if (_InterlockedExchangeAdd(refCounted + 3, 0xFFFFFFFF) == 1) {
                vtbl = *(void***)refCounted;
                ((void (*)(void*))vtbl[1])((void*)refCounted);
            }
        }
    }
    return result;
}
