// name: ReleaseStaticSharedObject  // src: GUESS (confidence: medium) (decrements strong count rc1, calls vtable slot 0 at zero, then decrements weak count rc2 and calls s)
#include "public_slots.h"
#include <intrin.h>
extern "C" char DAT_143359270[];
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" __int64 sub_1417b9d40() {
    struct Obj { void** vt; volatile long rc1; volatile long rc2; };
    Obj* rcCounted = *(Obj**)DAT_143359270;
    __int64 result;
    if (rcCounted) {
        result = _InterlockedExchangeAdd(&rcCounted->rc1, -1);
        if ((unsigned int)result == 1) {
            result = ((long long (*)(void *))(*(StdRefCountBase_vtbl**)rcCounted)->Destroy)(rcCounted);  // class: GUESS (confidence: low) (read, not recorded)
            if (_InterlockedExchangeAdd(&rcCounted->rc2, -1) == 1)
                return ((long long (*)(void *))(*(StdRefCountBase_vtbl**)rcCounted)->DeleteThis)(rcCounted);  // class: GUESS (confidence: low) (read, not recorded)
        }
    }
    return result;
}
