// name: NiPointer<NiRefObject>::operator=  // src: GUESS (confidence: high) (Takes a reference on the new object, stores it, releases the old one; callers assign lights)
// sub_1405c9ab0: smart-pointer assign (inc new refcount at +8, swap slot, release old via vfunc +8 on last ref)
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_1405c9ab0_newObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405c9ab0_newObj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405c9ab0_newObj) == 0x10, "Struct_1405c9ab0_newObj layout");
}

extern "C" volatile signed __int32** sub_1405c9ab0(volatile signed __int32** slot /* src: GUESS (medium) */, volatile signed __int32* newObj /* src: GUESS (medium) */) {
    NiRefObject* oldObj;  // src: GUESS (medium)
    oldObj = (NiRefObject*)*slot;
    if ((volatile signed __int32*)oldObj != newObj) {
        // take the new reference before dropping the old one
        if (newObj)
            _InterlockedIncrement((volatile long*)((Struct_1405c9ab0_newObj*)newObj)->refCount);
        *slot = newObj;
        // last reference dropped: destroy the old object via its vtable slot 1 (+8)
        if (oldObj && _InterlockedExchangeAdd((volatile long*)&oldObj->_refCount, -1) == 1)
            oldObj->DeleteThis();
    }
    return slot;  // src: GUESS (low)
}
