// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: low) (decrements two refcounts on global DAT_1433598f8, calls vtbl[0] then vtbl[1] at zero)
// Release the refcounted global DAT_1433598f8: drop +8 count, vtbl[0] on zero; drop +0xC count, vtbl[1] on zero.
#include <windows.h>
#include "public_slots.h"
#include <intrin.h>

extern "C" void* DAT_1433598f8;

namespace {
struct RefObj {
    void** vt;
    volatile long rc1;
    volatile long rc2;
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" __int64 sub_1417bbdc0() {
    RefObj* rcCounted = (RefObj*)DAT_1433598f8;
    __int64 result = 0;
    if (rcCounted) {
        result = (unsigned int)_InterlockedExchangeAdd(&rcCounted->rc1, -1);
        if ((int)result == 1) {
            result = ((long long (*)(void *))(*(const StdRefCountBase_vtbl**)rcCounted)->Destroy)(rcCounted);  // class: GUESS (confidence: low) (read, not recorded)
            if (_InterlockedExchangeAdd(&rcCounted->rc2, -1) == 1)
                return ((long long (*)(void *))(*(const StdRefCountBase_vtbl**)rcCounted)->DeleteThis)(rcCounted);  // class: GUESS (confidence: low) (read, not recorded)
        }
    }
    return result;
}
