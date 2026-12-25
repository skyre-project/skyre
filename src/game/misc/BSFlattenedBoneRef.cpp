// BSFlattenedBoneRef: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSFlattenedBoneRef.h
#include "types/BSFlattenedBoneRef.h"
#include "types/BSTriShape.h"
#include "types/NiRefObject.h"
#include <intrin.h>
namespace {
}

// sub_141536510  name: BSFlattenedBoneRef::GetParent  // src: LE_MAP (?GetParent@BSFlattenedBoneRef@@QBE_NAAV1@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.1, 2.8 above the next one)
void** BSFlattenedBoneRef::GetParent(BSTriShape* newObj /* src: GUESS (medium) */) {
    SKD_FN(141536510);
    BSFlattenedBoneRef* self = this;
    NiRefObject* oldObj = (NiRefObject*)self->baseObj;  // src: GUESS (medium)
    if (oldObj != newObj) {
        // refcount lives at +8 of the object
        if (newObj)
            _InterlockedIncrement((volatile long*)&newObj->_refCount);
        self->baseObj = newObj;
        // last reference dropped: call the object's vtable slot 1 (destroy)
        if (oldObj && _InterlockedExchangeAdd((volatile long*)&oldObj->_refCount, -1) == 1)
            oldObj->DeleteThis();
    }
    return (void**)self;
}
