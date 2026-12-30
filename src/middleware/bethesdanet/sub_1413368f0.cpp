// name: std::shared_ptr::~shared_ptr_1413368f0  // src: GUESS (confidence: high) (drops the reference and destroys the object and the count block with the last one)
#include <intrin.h>

namespace {
// Struct_1413368f0_v1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413368f0_v1 {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int useCount;                          // 08  src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413368f0_v1) == 0x10, "Struct_1413368f0_v1 layout");
}

namespace {
// Struct_1413368f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413368f0_a1 {
    unsigned char _pad_0[0x8];
    void* controlBlock;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413368f0_a1) == 0x10, "Struct_1413368f0_a1 layout");
}
// Release of refcounted object at a1+8: strong dec -> dtor (vslot 0), weak dec -> delete (vslot 1).
extern "C" long long sub_1413368f0(Struct_1413368f0_a1* self) {
    volatile Struct_1413368f0_v1* unk08 = (Struct_1413368f0_v1*)self->controlBlock;
    long long result = 0;
    if (unk08) {
        result = (unsigned int)_InterlockedExchangeAdd((volatile long*)&unk08->useCount, -1);
        if ((unsigned int)result == 1) {
            result = (*(long long (**)(void*))(*(char**)unk08))((void*)unk08);
            if (_InterlockedExchangeAdd((volatile long*)&unk08->weakCount, -1) == 1)
                return (*(long long (**)(void*))(*(char**)unk08 + 8))((void*)unk08);
        }
    }
    return result;
}
