// name: CompareByNumber18_14126fd00  // src: GUESS (confidence: high) (whether the first object's number at +0x18 is lower; drops both shared pointers)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>
#include <windows.h>

namespace {
// Struct_14126fd00_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14126fd00_v4 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x4];           // 08  src: SHAPE (embedded object: address only)
    int unk0C;                          // 0C
};
static_assert(sizeof(Struct_14126fd00_v4) == 0x10, "Struct_14126fd00_v4 layout");
}

namespace {
// Struct_14126fd00_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14126fd00_v6 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x4];           // 08  src: SHAPE (embedded object: address only)
    int unk0C;                          // 0C
};
static_assert(sizeof(Struct_14126fd00_v6) == 0x10, "Struct_14126fd00_v6 layout");
}

extern "C" bool sub_14126fd00(void* unusedArg /* src: GUESS (low) */, void** a2, void** a3) {
    Struct_14126fd00_v4* leftBlock = (Struct_14126fd00_v4*)a2[1];
    bool result = *(long long*)((char*)*a2 + 0x18) < *(long long*)((char*)*a3 + 0x18);
    if (leftBlock) {
        if (_InterlockedDecrement((volatile long*)&leftBlock->unk08) == 0) {
            (*(void (**)(void*))(*(char**)leftBlock + 0))(leftBlock);
            if (_InterlockedDecrement((volatile long*)&leftBlock->unk0C) == 0)
                (*(void (**)(void*))(*(char**)leftBlock + 8))(leftBlock);
        }
    }
    Struct_14126fd00_v6* rightBlock = (Struct_14126fd00_v6*)a3[1];
    if (rightBlock) {
        if (_InterlockedDecrement((volatile long*)&rightBlock->unk08) == 0) {
            (*(void (**)(void*))(*(char**)rightBlock + 0))(rightBlock);
            if (_InterlockedExchangeAdd((volatile long*)&rightBlock->unk0C, -1) == 1)
                (*(void (**)(void*))(*(char**)rightBlock + 8))(rightBlock);
        }
    }
    return result;
}
