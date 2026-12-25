// name: RefCounted::Release  // src: GUESS (confidence: medium) (atomic decrement at +8, vtable[1] on last ref)
#include <intrin.h>
#include "types/NiRefObject.h"
#include "skd_ints.h"
// Release a refcounted pointer: atomic decrement at +8; on last ref, call vtable[1].
extern "C" long long sub_140860910(NiRefObject** slot /* src: GUESS (high) */) {
    try {
        NiRefObject* obj = *slot;  // src: GUESS (medium)
        s64 prevRefCount = 0;  // src: GUESS (medium) (holds the count returned by the atomic decrement)
        if (obj) {
            prevRefCount = (unsigned int)_InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1);
            if ((int)prevRefCount == 1)
                return ((s64(*)(NiRefObject*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);  // returns rax
        }
        return prevRefCount;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
