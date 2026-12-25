// name: ReleaseStaticSharedObject  // src: GUESS (confidence: medium) (decrements strong count rc1, calls vtable slot 0 at zero, then decrements weak count rc2 and calls s)
#include "public_slots.h"
#include <intrin.h>
extern "C" char DAT_143359270[];
extern "C" __int64 sub_1417b9d40() {
    struct Obj { void** vt; volatile long rc1; volatile long rc2; };
    Obj* v0 = *(Obj**)DAT_143359270;
    __int64 result;
    if (v0) {
        result = _InterlockedExchangeAdd(&v0->rc1, -1);
        if ((unsigned int)result == 1) {
            result = ((long long (*)(void *))(*(StdRefCountBase_vtbl**)v0)->Destroy)(v0);  // class: GUESS (confidence: low) (read, not recorded)
            if (_InterlockedExchangeAdd(&v0->rc2, -1) == 1)
                return ((long long (*)(void *))(*(StdRefCountBase_vtbl**)v0)->DeleteThis)(v0);  // class: GUESS (confidence: low) (read, not recorded)
        }
    }
    return result;
}
