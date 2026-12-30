#include <intrin.h>

namespace {
// Struct_1405fc160_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405fc160_holder {
    unsigned char _pad_0[0x8];
    void* controlBlock;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1405fc160_holder) == 0x10, "Struct_1405fc160_holder layout");
}
// name: ControlBlock::Release  // src: GUESS (confidence: medium) (strong/weak refcount release pattern)
// Release a refcounted control block (strong at +8, weak at +0xc): destroy when strong hits 0, free when weak hits 0.
extern "C" long long sub_1405fc160(Struct_1405fc160_holder* holder /* src: GUESS (medium) */) {
    volatile long* controlBlock = (volatile long*)holder->controlBlock;  // src: GUESS (medium)
    long long status = 0;  // src: GUESS (low)
    if (controlBlock) {
        status = (unsigned)_InterlockedExchangeAdd(controlBlock + 2, -1);
        if ((int)status == 1) {
            status = (*(long long (**)(void*))(*(char**)controlBlock))((void*)controlBlock);
            if (_InterlockedExchangeAdd(controlBlock + 3, -1) == 1)
                return (*(long long (**)(void*))(*(char**)controlBlock + 8))((void*)controlBlock);
        }
    }
    return status;  // src: GUESS (low)
}
