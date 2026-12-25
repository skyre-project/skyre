// name: NiPointer_Release  // src: GUESS (confidence: medium) (takes a slot pointer, atomically decrements refcount at +8, calls vfunc[1] on last release)
#include <intrin.h>
#include "types/NiRefObject.h"
// sub_140f131d0: release a refcounted object via *a1 (atomic dec at +8, vfunc[1] on last ref)
extern "C" __int64 sub_140f131d0(volatile long** objSlot /* src: GUESS (medium) */) {
    NiRefObject* obj = (NiRefObject*)*objSlot;  // src: GUESS (medium)
    unsigned int prevRefCount = 0;  // src: GUESS (medium)
    try {
        if (obj) {
            // refcount lives at +8; the last release destroys the object via vfunc[1]
            prevRefCount = _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1);
            if (prevRefCount == 1)
                obj->DeleteThis();
        }
    } catch (...) {
        throw;
    }
    return prevRefCount;
}
