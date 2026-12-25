// name: NiPointer_Release  // src: GUESS (confidence: medium) (decrements refcount at +8 via interlocked add, calls vtable slot 1 when it reaches zero)
#include <intrin.h>
// sub_1401d1d90: release a refcounted smart pointer (dec refcount at +8, vcall slot 1 when it hits zero)
extern "C" __int64 sub_1401d1d90(volatile long** slot /* src: GUESS (high) */) {
    volatile long* refObj = *slot;  // src: GUESS (high) pointer held by the smart pointer
    __int64 callResult;  // src: GUESS (medium) holds the refcount and vcall results
    try {
        if (refObj) {
            callResult = (unsigned int)_InterlockedExchangeAdd(refObj + 2, 0xFFFFFFFF);
            if ((int)callResult == 1) {
                // last reference dropped: object destroys itself via vtable slot 1
                callResult = (*(__int64(__fastcall**)(volatile long*))(*(char**)refObj + 8))(refObj);
                return callResult;  // src: GUESS (low)
            }
        }
    } catch (...) {
        throw;
    }
    return callResult;  // src: GUESS (low)
}
