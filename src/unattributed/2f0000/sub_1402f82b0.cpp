// name: ReleaseRefCountedSlot  // src: GUESS (confidence: low) (reads slot pointer, atomically decrements count at obj+0x28, calls vtbl[1] on group boundary)
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"

// Releases the refcounted object held in *slot (count at +0x28); on last-ref-group hit calls vtbl[1].
extern "C" __int64 sub_1402f82b0(s64* slot /* src: GUESS (medium) pointer to a slot holding the object */) {
    __int64 result = 0;  // src: GUESS (medium) new count, low bits checked for group boundary
    try {
        __int64 obj = *slot;  // src: GUESS (medium) object pointer read from slot
        if (obj) {
            volatile long* refCount = (volatile long*)(obj + 0x20);  // src: GUESS (medium) base of the refcount block
            // refCount + 2 is long index 2, i.e. byte offset +0x28 from obj.
            result = (unsigned int)(_InterlockedExchangeAdd(refCount + 2, -1) - 1);
            if ((result & 0x3FF) == 0) {
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)refCount)->DeleteThis)(refCount);
            }
        }
    } catch (...) {
        throw;
    }
    return result;
}
