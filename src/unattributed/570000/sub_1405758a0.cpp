// name: BSTSmartPointer_Release  // src: GUESS (confidence: low) (decrements strong count at ctrl+8, calls vtable destroy at zero, then decrements weak count and free)
#include <intrin.h>

namespace {
// Struct_1405758a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405758a0_self {
    unsigned char _pad_0[0x8];
    void* ctrlBlock;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1405758a0_self) == 0x10, "Struct_1405758a0_self layout");
}
extern "C" void sub_1405758a0(Struct_1405758a0_self* self /* src: GUESS (high) */) {
    volatile long* ctrlBlock = (volatile long*)self->ctrlBlock;  // src: GUESS (medium)
    if (ctrlBlock) {
        // Last strong reference: destroy the object, then drop the weak count.
        if (_InterlockedExchangeAdd(ctrlBlock + 2, -1) == 1) {
            (*(void (**)(void*))(*(char**)ctrlBlock))((void*)ctrlBlock);
            if (_InterlockedExchangeAdd(ctrlBlock + 3, -1) == 1)
                (*(void (**)(void*))(*(char**)ctrlBlock + 8))((void*)ctrlBlock);
        }
    }
}
