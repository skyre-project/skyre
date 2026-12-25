// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements strong count at DAT_143359780, calls vt[0] dispose at zero, then weak-count delete via vt)
// Release the global ref-counted object at DAT_143359780: strong-count dispose (vt[0]), then weak-count delete (vt[1]).
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
#include "public_slots.h"

extern "C" void* DAT_143359780;

namespace {
struct RefObj {
    void** vt;
    volatile long rc;
    volatile long weak;
};
}

extern "C" long long sub_1417bb5f0() {
    RefObj* p = (RefObj*)DAT_143359780;
    s64 result = 0;  // src: GUESS (confidence: low) (read off the code: result -> s64)
    if (p) {
        result = (unsigned int)_InterlockedExchangeAdd(&p->rc, -1);
        if ((int)result == 1) {
            result = ((long long (*)(void *))(*(const StdRefCountBase_vtbl**)p)->Destroy)(p);  // class: GUESS (confidence: low) (read, not recorded)
            if (_InterlockedExchangeAdd(&p->weak, -1) == 1)
                return ((long long (*)(void *))(*(const StdRefCountBase_vtbl**)p)->DeleteThis)(p);  // class: GUESS (confidence: low) (read, not recorded)
        }
    }
    return result;
}
