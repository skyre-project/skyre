// name: ReleaseSharedPtrControlBlock  // src: GUESS (confidence: medium) (decrements strong count at ctrl+8, on zero calls vtbl[0] dispose then weak-count decrement and vtbl[)
// Release shared-pointer control block at a1+8: strong-count dec -> vtbl[0]; weak-count dec -> vtbl[1].
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_1405fc480_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405fc480_holder {
    unsigned char _pad_0[0x8];
    void* ctrlBlock;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1405fc480_holder) == 0x10, "Struct_1405fc480_holder layout");
}

extern "C" void sub_1405fc480(Struct_1405fc480_holder* holder /* src: GUESS (medium) */) {
    NiRefObject* ctrlBlock = (NiRefObject*)holder->ctrlBlock;  // src: GUESS (high) shared-ptr control block at holder+8
    if (ctrlBlock) {
        // strong count at +8; last strong ref disposes the managed object
        long strongAfter = _InterlockedExchangeAdd((volatile long*)&ctrlBlock->_refCount, -1);  // src: GUESS (high)
        if (strongAfter == 1) {
            ((void (*)(void*))(*(NiRefObject_vtbl**)ctrlBlock)->__vecDelDtor)(ctrlBlock);
            // weak count at +0xC; last weak ref destroys the control block
            if (_InterlockedExchangeAdd((volatile long*)&ctrlBlock->unk0C, -1) == 1)
                ctrlBlock->DeleteThis();
        }
    }
}
