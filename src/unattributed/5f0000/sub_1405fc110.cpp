// name: ReleaseSharedPtrControlBlock  // src: GUESS (confidence: medium) (decrements use count at ctrl+8, disposes on last strong ref, destroys on last weak ref)
// Release a shared-count control block (use count +8, weak count +0xC): dispose on last use, destroy on last weak.
#include <intrin.h>

namespace {
// Struct_1405fc110_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405fc110_owner {
    unsigned char _pad_0[0x8];
    void* ctrlBlock;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1405fc110_owner) == 0x10, "Struct_1405fc110_owner layout");
}

extern "C" long long sub_1405fc110(Struct_1405fc110_owner* owner /* src: GUESS (medium) */) {
    volatile long* ctrlBlock = (volatile long*)owner->ctrlBlock;  // src: GUESS (medium)
    long long result = 0;  // src: GUESS (low)
    if (ctrlBlock) {
        result = (unsigned int)_InterlockedExchangeAdd(ctrlBlock + 2, -1);
        if ((unsigned int)result == 1) {
            // last strong ref: run the dispose slot
            result = (*(long long (**)(volatile long*))(*(char**)ctrlBlock))(ctrlBlock);
            if (_InterlockedExchangeAdd(ctrlBlock + 3, -1) == 1)
                // last weak ref: run the destroy slot
                return (*(long long (**)(volatile long*))(*(char**)ctrlBlock + 0x8))(ctrlBlock);
        }
    }
    return result;
}
