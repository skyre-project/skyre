// name: CombatController::ReleaseHeldRef  // src: GUESS (confidence: low) (releases refcounted object at self+0x20, decrements refcount, deletes via vtbl[1] on last ref)
// Releases the refcounted object at a1+0x20 (dec count at +8, delete via vtbl[1] on last ref); returns the result.
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
struct RefRelease {
    char* obj;  // src: GUESS (medium)
    __int64* out;  // src: GUESS (medium)
    ~RefRelease() {
        char* refObj = *(char**)(obj + 0x20);  // src: GUESS (medium)
        if (refObj) {
            __int64 newCount = (unsigned int)_InterlockedExchangeAdd((volatile long*)(refObj + 8), -1);  // src: GUESS (medium)
            *out = newCount;
            if (newCount == 1) {
                *out = ((long long (*)(void*))(*(const NiRefObject_vtbl**)refObj)->DeleteThis)(refObj);
            }
        }
    }
};
}

extern "C" __int64 sub_1408c1910(char* self /* src: GUESS (medium) */) {
    s64 result = 0;  // src: GUESS (medium)
    {
        RefRelease releaser = {self, &result};  // src: GUESS (low)
    }
    return result;
}
