// name: ReleaseRefObjectSlot  // src: GUESS (confidence: medium) (loads pointer from slot, interlocked-decrements its refcount, calls vtbl slot 1 when it hits zero)
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>

namespace {
struct RefObj {
    void** vt;
    volatile long rc;
};
}

// name: RefObj release helper  // src: GUESS (confidence: medium) (decrements refcount, calls vtbl slot 1 at zero)
extern "C" __int64 sub_1403fb390(RefObj** refSlot /* src: GUESS (medium) */) {
    try {
        __int64 rcOld;  // src: GUESS (medium) (value returned by the interlocked decrement)
        RefObj* obj = *refSlot;  // src: GUESS (medium) (object whose refcount is dropped)
        if (obj) {
            rcOld = (unsigned int)_InterlockedExchangeAdd(&obj->rc, -1);
            if ((unsigned int)rcOld == 1)
                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);  // last reference: vtbl slot 1 (offset 8)
        }
        return rcOld;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
