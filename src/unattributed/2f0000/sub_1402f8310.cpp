// name: ReleaseRefCountedSubobject  // src: GUESS (confidence: low) (decrements interlocked count at o+0x28, calls vtbl[1] of o+0x20 on zero, no class context)
#include "types/NiRefObject.h"
#include <intrin.h>
#include "skd_ints.h"

// sub_1402f8310: release helper for the refcounted object at *a1+0x20; calls vtbl[1] when the low 10 count bits reach zero.
extern "C" __int64 sub_1402f8310(s64* holder /* src: GUESS (medium) */) {
    try {
        __int64 o = *holder;  // src: GUESS (medium)
        if (o) {
            void* obj = (void*)(o + 0x20);  // src: GUESS (medium) refcounted subobject at +0x20
            long old = _InterlockedExchangeAdd((volatile long*)(o + 0x28), -1);  // src: GUESS (medium) count at +0x28
            if (((unsigned)(old - 1) & 0x3FF) == 0)  // low 10 bits hit zero: release
                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
        }
        return 0;
    } catch (...) {
        throw;
    }
}
