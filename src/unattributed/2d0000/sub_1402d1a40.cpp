// name: ReleaseEmbeddedRefcountedSubobject  // src: GUESS (confidence: low) (decrements interlocked refcount at owner+0x20+8, calls vtable slot 1 when low 10 bits reach zero)
#include "types/NiRefObject.h"
#include "engine_views.h"
#include <intrin.h>
#include "skd_ints.h"

// Release a refcounted subobject at (*a1)+0x20; when the low 10 count bits hit zero, call its vtable slot 1.
extern "C" __int64 sub_1402d1a40(s64* owner /* src: GUESS (medium) */) throw(...) {
    __int64 ownerObject = *owner;  // src: GUESS (medium) pointer loaded from the owner slot
    __int64 result = 0;  // src: GUESS (medium) holds the decremented refcount for the return value
    if (ownerObject) {
        CountedObject* subobject = (CountedObject*)(ownerObject + 0x20);  // src: GUESS (medium) embedded refcounted subobject
        result = (unsigned int)_InterlockedDecrement((volatile long*)&subobject->refCount);
        if ((result & 0x3FF) == 0)
            return ((long long (*)(void*))(*(const NiRefObject_vtbl**)subobject)->DeleteThis)(subobject);
    }
    return result;
}
