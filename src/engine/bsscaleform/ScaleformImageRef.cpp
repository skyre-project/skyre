// ScaleformImageRef: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ScaleformImageRef.h
#include "types/ScaleformImageRef.h"
#include "skd_ints.h"
extern "C" long long GRefCountNTSImpl_Release(long long);

// sub_141173990  name: ScaleformImageRef::~ScaleformImageRef  // src: GUESS (confidence: medium) (releases the held Scaleform object through sub_140cf3270)
// sub_141173990: if (*a1) return sub_140cf3270(*a1); else return garbage rax (no write)
long long ScaleformImageRef::Destruct_141173990() {
    SKD_FN(141173990);
    s64* slot /* src: GUESS (medium) */ = (s64*)this;
    s64 ret;  // src: GUESS (medium) uninitialised on the null path, left as-is
    try {
        long long value = *slot;  // src: GUESS (high) loaded then tested for null
        if (value)
            return GRefCountNTSImpl_Release(value);
    } catch (...) {
        throw;
    }
    return ret;  // src: GUESS (low)
}
