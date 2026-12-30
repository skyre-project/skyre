// name: SharedControlBlock::Release  // src: GUESS (confidence: medium) (refcount at +8, dtor via vtbl[0], free via vtbl[1])
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1405fc0c0_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405fc0c0_holder {
    unsigned char _pad_0[0x8];
    void* ctrlBlock;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1405fc0c0_holder) == 0x10, "Struct_1405fc0c0_holder layout");
}
extern "C" __int64 sub_1405fc0c0(Struct_1405fc0c0_holder* holder /* src: GUESS (medium) */) {
    volatile long* ctrlBlock;  // src: GUESS (medium)
    s64 released = 0;  // src: GUESS (medium) [retyped released -> s64: GUESS (confidence: low), read off the code]
    ctrlBlock = (volatile long*)holder->ctrlBlock;
    if (ctrlBlock) {
        // Drop one strong ref; the last strong ref runs the dtor (vtbl[0]).
        released = (unsigned int)_InterlockedExchangeAdd(ctrlBlock + 2, -1);
        if ((int)released == 1) {
            released = ((__int64 (*)(void*))(*(void***)ctrlBlock)[0])((void*)ctrlBlock);
            // Second counter at +12 hits zero only when no weak refs remain; then free (vtbl[1]).
            if (_InterlockedExchangeAdd(ctrlBlock + 3, -1) == 1)
                return ((__int64 (*)(void*))(*(void***)ctrlBlock)[1])((void*)ctrlBlock);
        }
    }
    return released;  // src: GUESS (low)
}
