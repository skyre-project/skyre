// name: ReleaseSmartHandle  // src: GUESS (confidence: low) (decrements refcount at obj+0x28, and at zero calls vtable slot 1 on obj+0x20, a smart-pointer releas)
#include "types/NiRefObject.h"
#include <intrin.h>
#include "skd_ints.h"

// Release refcounted handle *a1 (obj+0x28 count); when low 10 bits reach 0, call obj+0x20 vtable[1].
extern "C" long long sub_14071cad0(s64* handle /* src: GUESS (medium) */) {
    try {
        long long target = *handle;  // src: GUESS (medium)
        long long result;  // src: GUESS (medium)
        if (target) {
            char* subobj = (char*)(target + 0x20);  // src: GUESS (medium)
            // Decrement the count at +0x28; the low 10 bits gate the release.
            result = (unsigned int)_InterlockedDecrement((volatile long*)(target + 0x28));
            if ((result & 0x3FF) == 0)
                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)subobj)->DeleteThis)(subobj);
        }
        return result;
    } catch (...) {
        throw;
    }
}
