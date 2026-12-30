// name: BSTArray::SetSize_1412732e0  // src: GUESS (confidence: high) (set element count at +0x10 (growing array at +0x8 capacity when needed); returns success)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412732e0: set element count at +0x10 (growing array at +0x8 capacity when needed); returns success.
#include <windows.h>

namespace {
// Struct_1412732e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412732e0_a1 {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int entryCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412732e0_a1) == 0x14, "Struct_1412732e0_a1 layout");
}

extern "C" bool BSTArrayHeapAllocator_Allocate(void** arr, unsigned want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void** arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz);  // 140ce0d50

extern "C" bool sub_1412732e0(void* p, unsigned n) {
    Struct_1412732e0_a1* tArray = (Struct_1412732e0_a1*)p;
    bool result = true;
    if (n != 0) {
        unsigned unk10 = tArray->entryCount;
        if (n == unk10) {
            tArray->entryCount = n;
            return result;
        }
        unsigned unk08 = tArray->capacity;
        if (n > unk08) {
            result = unk08 ? BSTArrayHeapAllocator_Reallocate((void**)p, n, unk10, 0, 0, 4) : BSTArrayHeapAllocator_Allocate((void**)p, n, 4);
            if (!result)
                return result;
        }
    }
    tArray->entryCount = n;
    return result;
}
