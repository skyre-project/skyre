// name: CompareByNumber18_14126fd00  // src: GUESS (confidence: high) (whether the first object's number at +0x18 is lower; drops both shared pointers)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>
#include <windows.h>

namespace {
// Struct_14126fd00_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14126fd00_v4 {
    unsigned char _pad_0[0x8];
    unsigned char useCount[0x4];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14126fd00_v4) == 0x10, "Struct_14126fd00_v4 layout");
}

namespace {
// Struct_14126fd00_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14126fd00_v6 {
    unsigned char _pad_0[0x8];
    unsigned char useCount[0x4];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14126fd00_v6) == 0x10, "Struct_14126fd00_v6 layout");
}

extern "C" bool sub_14126fd00(void* unusedArg /* src: GUESS (low) */, void** left /* src: GUESS (low) */, void** right /* src: GUESS (low) */) {
    bool result = *(long long*)((char*)*left + 0x18) < *(long long*)((char*)*right + 0x18);
    Struct_14126fd00_v4* leftBlock = (Struct_14126fd00_v4*)left[1];
    if (leftBlock) {
        if (_InterlockedDecrement((volatile long*)&leftBlock->useCount) == 0) {
            (*(void (**)(void*))(*(char**)leftBlock + 0))(leftBlock);
            if (_InterlockedDecrement((volatile long*)&leftBlock->weakCount) == 0)
                (*(void (**)(void*))(*(char**)leftBlock + 8))(leftBlock);
        }
    }
    Struct_14126fd00_v6* rightBlock = (Struct_14126fd00_v6*)right[1];
    if (rightBlock) {
        if (_InterlockedDecrement((volatile long*)&rightBlock->useCount) == 0) {
            (*(void (**)(void*))(*(char**)rightBlock + 0))(rightBlock);
            if (_InterlockedExchangeAdd((volatile long*)&rightBlock->weakCount, -1) == 1)
                (*(void (**)(void*))(*(char**)rightBlock + 8))(rightBlock);
        }
    }
    return result;
}
