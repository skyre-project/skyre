// name: NiPointer_ReleaseRef  // src: GUESS (confidence: medium) (atomically decrements refcount at +8, calls vtbl[1] deleting dtor when it hits zero)
// Release a refcounted pointer held at *a1: atomic decrement at +8, call vtbl[1] (deleting dtor) when it hits zero.
#include <intrin.h>
#include "types/NiRefObject.h"

namespace {
// Struct_140fd2940_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fd2940_obj {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fd2940_obj) == 0xC, "Struct_140fd2940_obj layout");
}

extern "C" __int64 sub_140fd2940(volatile long** holder /* src: GUESS (medium) pointer to a slot holding the refcounted object */) {
    volatile Struct_140fd2940_obj* obj;  // src: GUESS (medium) object whose refcount is released
    __int64 retval = 0;  // src: GUESS (low) returns the decremented count, or 0 when null
    try {
        obj = (Struct_140fd2940_obj*)*holder;
        if (obj) {
            // refcount lives at +8; the last release runs the deleting destructor through vtbl[1]
            retval = (unsigned int)_InterlockedExchangeAdd((volatile long*)&obj->refCount, -1);
            if ((int)retval == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)&obj->unk00)->DeleteThis)(&obj->unk00);
        }
    } catch (...) {
        throw;
    }
    return retval;  // src: GUESS (low)
}
