// name: CompareByNumber18_14127a680  // src: GUESS (confidence: high) (whether the first object's number at +0x18 is lower; drops both shared pointers)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14127a680: compares the pointee field at +0x18 of two shared-ptr targets, then releases both control blocks.
#include <intrin.h>

namespace {
// Struct_14127a680_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14127a680_v4 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x4];           // 08  src: SHAPE (embedded object: address only)
    int unk0C;                          // 0C
};
static_assert(sizeof(Struct_14127a680_v4) == 0x10, "Struct_14127a680_v4 layout");
}

namespace {
// Struct_14127a680_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14127a680_v6 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x4];           // 08  src: SHAPE (embedded object: address only)
    int unk0C;                          // 0C
};
static_assert(sizeof(Struct_14127a680_v6) == 0x10, "Struct_14127a680_v6 layout");
}

extern "C" bool sub_14127a680(void* unusedArg /* src: GUESS (low) */, void** left /* src: GUESS (medium) */, void** right /* src: GUESS (medium) */) {
    Struct_14127a680_v4* leftBlock = (Struct_14127a680_v4*)left[1];
    bool result = *(long long*)((char*)*left + 0x18) < *(long long*)((char*)*right + 0x18);
    if (leftBlock) {
        if (_InterlockedDecrement((volatile long*)&leftBlock->unk08) == 0) {
            (*(void (**)(void*))(*(char**)leftBlock + 0))(leftBlock);
            if (_InterlockedDecrement((volatile long*)&leftBlock->unk0C) == 0)
                (*(void (**)(void*))(*(char**)leftBlock + 8))(leftBlock);
        }
    }
    Struct_14127a680_v6* rightBlock = (Struct_14127a680_v6*)right[1];
    if (rightBlock) {
        if (_InterlockedDecrement((volatile long*)&rightBlock->unk08) == 0) {
            (*(void (**)(void*))(*(char**)rightBlock + 0))(rightBlock);
            if (_InterlockedExchangeAdd((volatile long*)&rightBlock->unk0C, -1) == 1)
                (*(void (**)(void*))(*(char**)rightBlock + 8))(rightBlock);
        }
    }
    return result;
}
