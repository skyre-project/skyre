// name: CompareByNumber18_14126fdb0  // src: GUESS (confidence: high) (whether the first object's number at +0x18 is lower; drops both shared pointers)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14126fdb0: compares *(*a2+0x18) < *(*a3+0x18) (signed), releases control blocks of a2 and a3 (a2 first), returns the comparison.
#include <intrin.h>

namespace {
// Struct_14126fdb0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14126fdb0_v4 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x4];           // 08  src: SHAPE (embedded object: address only)
    int unk0C;                          // 0C
};
static_assert(sizeof(Struct_14126fdb0_v4) == 0x10, "Struct_14126fdb0_v4 layout");
}

namespace {
// Struct_14126fdb0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14126fdb0_v6 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x4];           // 08  src: SHAPE (embedded object: address only)
    int unk0C;                          // 0C
};
static_assert(sizeof(Struct_14126fdb0_v6) == 0x10, "Struct_14126fdb0_v6 layout");
}

extern "C" bool sub_14126fdb0(void* unusedArg /* src: GUESS (low) */, void** left /* src: GUESS (low) */, void** right /* src: GUESS (low) */) {
    Struct_14126fdb0_v4* leftBlock = (Struct_14126fdb0_v4*)left[1];
    bool result = *(long long*)((char*)*left + 0x18) < *(long long*)((char*)*right + 0x18);
    if (leftBlock) {
        if (_InterlockedExchangeAdd((volatile long*)&leftBlock->unk08, -1) == 1) {
            (*(void (**)(void*))(*(char**)leftBlock + 0))(leftBlock);
            if (_InterlockedExchangeAdd((volatile long*)&leftBlock->unk0C, -1) == 1)
                (*(void (**)(void*))(*(char**)leftBlock + 8))(leftBlock);
        }
    }
    Struct_14126fdb0_v6* rightBlock = (Struct_14126fdb0_v6*)right[1];
    if (rightBlock) {
        if (_InterlockedExchangeAdd((volatile long*)&rightBlock->unk08, -1) == 1) {
            (*(void (**)(void*))(*(char**)rightBlock + 0))(rightBlock);
            if (_InterlockedExchangeAdd((volatile long*)&rightBlock->unk0C, -1) == 1)
                (*(void (**)(void*))(*(char**)rightBlock + 8))(rightBlock);
        }
    }
    return result;
}
