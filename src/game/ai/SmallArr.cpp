// SmallArr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SmallArr.h
#include "types/SmallArr.h"
#include <stdint.h>
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
// 140ce0980
namespace {
struct SmallArr_141245020 {
    int32_t cap;
    int32_t pad4;
    union {
        uint32_t* heap;
        uint32_t local[2];  // retail: size at +0x10 right after the 8-byte inline buffer / heap pointer at +0x8
    } data;
    uint32_t size;

    __forceinline uint32_t* elems() {
        static_assert(__builtin_offsetof(SmallArr_141245020, size) == 0x10, "retail reads the size at +0x10");
        return cap < 0 ? data.local : data.heap;
    }
};
}

// sub_141245020  name: SmallArr::RemoveFirstValue  // src: GUESS (confidence: medium) (scans for value, then shifts the tail down by one)
void SmallArr::RemoveFirstValue(uint32_t value /* src: GUESS (high) */) {
    SKD_FN(141245020);
    SmallArr_141245020* arr /* src: GUESS (high) */ = (SmallArr_141245020*)this;
    uint32_t n = arr->size;  // src: GUESS (high)
    uint32_t i = 0;  // src: GUESS (high)
    uint32_t foundIdx = 0xFFFFFFFFu;  // src: GUESS (high)
    if (n) {
        do {
            if (foundIdx != 0xFFFFFFFFu)
                break;
            uint32_t* elems = arr->elems();  // src: GUESS (high)
            uint32_t cur = i++;  // src: GUESS (high)
            foundIdx = cur;
            if (elems[cur] != value)
                foundIdx = 0xFFFFFFFFu;
        } while (i < n);

        // Shift the tail down over the match; move at most one element.
        if (foundIdx != 0xFFFFFFFFu) {
            uint32_t remaining = n - foundIdx - 1;  // src: GUESS (medium)
            uint32_t moveCount = 1;  // src: GUESS (medium)
            if (remaining < moveCount)
                moveCount = remaining;
            uint32_t srcIdx = n - moveCount;  // src: GUESS (medium)
            BSTArrayBase_MoveItems(&arr->size, arr->elems(), foundIdx, srcIdx, moveCount, 4);
            --arr->size;
        }
    }
}
