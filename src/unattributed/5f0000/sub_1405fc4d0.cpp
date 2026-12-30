// name: ReleaseSmartPointer  // src: GUESS (confidence: medium) (decrements strong count at +8, destroys via vcall slot 0 at zero, then frees via slot 1 when weak co)
#include <intrin.h>

namespace {
// Struct_1405fc4d0_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405fc4d0_holder {
    unsigned char _pad_0[0x8];
    void* ctrlBlock;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1405fc4d0_holder) == 0x10, "Struct_1405fc4d0_holder layout");
}
// Refcount release of smart pointer at a1+8: strong count at +8, weak at +0xC; vcall [0] destroy, [8] delete.
extern "C" long long sub_1405fc4d0(Struct_1405fc4d0_holder* holder /* src: GUESS (medium) */) {
    volatile long* ctrlBlock = (volatile long*)holder->ctrlBlock;  // src: GUESS (high) (strong count at +8, weak at +0xC)
    long long result = 0;  // src: GUESS (medium) (return value of the release path)
    if (ctrlBlock) {
        result = (unsigned int)_InterlockedExchangeAdd(ctrlBlock + 2, -1);  // strong count decrement
        if ((int)result == 1) {
            result = (*(long long (**)(void*))(*(char**)ctrlBlock))((void*)ctrlBlock);  // vcall slot 0: destroy object
            if (_InterlockedExchangeAdd(ctrlBlock + 3, -1) == 1)  // weak count decrement
                return (*(long long (**)(void*))(*(char**)ctrlBlock + 8))((void*)ctrlBlock);  // vcall slot 1: free control block
        }
    }
    return result;
}
