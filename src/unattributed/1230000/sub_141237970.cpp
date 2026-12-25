// name: ReadFixedDwordBlock  // src: GUESS (confidence: low) (5x2 vtable calls at stride 4 cover 0x28 bytes, then a tail call at base+0x28)
#include "skd_ints.h"
// Nested 5x2 vtable dispatch over a1 (stride 4), then tail vtable call with a1+0x28.
extern "C" __int64 sub_141237970(__int64 base /* src: GUESS (low) */, void* obj /* src: GUESS (medium) */) {
    __int64 cursor = base;  // src: GUESS (medium)
    s64 outerCount = 5;  // src: GUESS (high)
    do {
        s64 innerCount = 2;  // src: GUESS (high)
        do {
            (*(void (**)(void*, __int64))(*(char**)obj + 8))(obj, cursor);
            cursor += 4;
            --innerCount;
        } while (innerCount);
        --outerCount;
    } while (outerCount);
    return (*(__int64 (**)(void*, __int64))(*(char**)obj + 8))(obj, base + 0x28);
}
