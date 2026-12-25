#include <stddef.h>
#include "types/Struct_140f60230.h"
// name: ForEachItemPtr  // src: GUESS (confidence: low) (loops count times over 8-byte pointer array, calling sub_140f8fd60 per element, returns last result)
// Loops a3 times calling sub_140f8fd60(a1, a2), advancing a2 by 8 each iteration; returns last call result.
extern "C" __int64 NiBoolKey_SaveBinary(Struct_140f60230* a1, __int64 a2);  // 140f8fd60

extern "C" __int64 sub_140f91d80(Struct_140f60230* ctx /* src: GUESS (low) */, __int64 itemPtr /* src: GUESS (low) */, unsigned int count /* src: GUESS (medium) */) {
    ptrdiff_t remaining;  // src: GUESS (high)
    __int64 lastResult;  // src: GUESS (medium)
    // count == 0 skips the loop, so lastResult is never set on that path
    if (count) {
        remaining = count;
        do {
            lastResult = NiBoolKey_SaveBinary(ctx, itemPtr);  // src: GUESS (low)
            itemPtr += 8;
            --remaining;
        } while (remaining);
    }
    return lastResult;  // src: GUESS (low)
}
