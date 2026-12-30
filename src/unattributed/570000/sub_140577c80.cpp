// name: BSTSmartPointer::Release  // src: GUESS (confidence: low) (decrements strong count at ctrl block, destroys object at zero, then frees block via weak count)
// sub_140577c80: release a refcounted pointer at [a1+8] (strong at +8, weak at +0xC; vtbl[0]=destroy, vtbl[1]=delete)
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140577c80_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140577c80_self {
    unsigned char _pad_0[0x8];
    void* ctrlBlock;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140577c80_self) == 0x10, "Struct_140577c80_self layout");
}

extern "C" __int64 sub_140577c80(Struct_140577c80_self* self /* src: GUESS (high) */) {
    volatile long* ctrlBlock = (volatile long*)self->ctrlBlock;  // src: GUESS (medium) refcount block at +8
    __int64 result;  // src: GUESS (low) previous strong count, then destroy return value
    if (ctrlBlock) {
        result = (unsigned int)_InterlockedExchangeAdd(ctrlBlock + 2, -1);
        if ((int)result == 1) {
            // last strong ref: destroy the object, then drop the weak ref and free the block at zero
            result = (*(__int64 (**)(void*))(*(char**)ctrlBlock + 0))((void*)ctrlBlock);
            if (_InterlockedExchangeAdd(ctrlBlock + 3, -1) == 1)
                return (*(__int64 (**)(void*))(*(char**)ctrlBlock + 8))((void*)ctrlBlock);
        }
    }
    return result;
}
