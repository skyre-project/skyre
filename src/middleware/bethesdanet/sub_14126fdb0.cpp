// name: CompareByNumber18_14126fdb0  // src: GUESS (confidence: high) (whether the first object's number at +0x18 is lower; drops both shared pointers)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14126fdb0: compares *(*a2+0x18) < *(*a3+0x18) (signed), releases control blocks of a2 and a3 (a2 first), returns the comparison.
#include <intrin.h>
#include "types/std__Ref_count_base.h"

extern "C" bool sub_14126fdb0(void* unusedArg /* src: GUESS (low) */, void** left /* src: GUESS (low) */, void** right /* src: GUESS (low) */) {
    std__Ref_count_base* leftBlock = (std__Ref_count_base*)left[1];
    bool result = *(long long*)((char*)*left + 0x18) < *(long long*)((char*)*right + 0x18);
    if (leftBlock) {
        if (_InterlockedExchangeAdd((volatile long*)&leftBlock->useCount, -1) == 1) {
            (*(void (**)(void*))(*(char**)leftBlock + 0))(leftBlock);
            if (_InterlockedExchangeAdd((volatile long*)&leftBlock->weakCount, -1) == 1)
                (*(void (**)(void*))(*(char**)leftBlock + 8))(leftBlock);
        }
    }
    std__Ref_count_base* rightBlock = (std__Ref_count_base*)right[1];
    if (rightBlock) {
        if (_InterlockedExchangeAdd((volatile long*)&rightBlock->useCount, -1) == 1) {
            (*(void (**)(void*))(*(char**)rightBlock + 0))(rightBlock);
            if (_InterlockedExchangeAdd((volatile long*)&rightBlock->weakCount, -1) == 1)
                (*(void (**)(void*))(*(char**)rightBlock + 8))(rightBlock);
        }
    }
    return result;
}
