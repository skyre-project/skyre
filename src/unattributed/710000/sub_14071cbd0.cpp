// name: BSTPointer<Character>::operator=  // src: GUESS (confidence: medium) (assigns a handle-counted reference; AIProcess::ProcessTravel_High uses it)
// Intrusive smart-pointer assign: *a1 = a2 with AddRef on new and Release (vcall slot 1) on old.
#include "types/NiRefObject.h"
#include "types/Character.h"
#include <intrin.h>

namespace {
// Struct_14071cbd0_oldObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14071cbd0_oldObj {
    unsigned char _pad_0[0x20];
    unsigned char refBase[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14071cbd0_oldObj) == 0x28, "Struct_14071cbd0_oldObj layout");
}

namespace {
// Struct_14071cbd0_refBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14071cbd0_refBlock {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14071cbd0_refBlock) == 0x10, "Struct_14071cbd0_refBlock layout");
}

namespace {
// Struct_14071cbd0_smartPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14071cbd0_smartPtr {
    void* heldRef;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14071cbd0_smartPtr) == 0x8, "Struct_14071cbd0_smartPtr layout");
}

extern "C" void** sub_14071cbd0(Struct_14071cbd0_smartPtr* smartPtr /* src: GUESS (medium) */, Character* newObj /* src: GUESS (medium) */) {
    Struct_14071cbd0_oldObj* oldObj = (Struct_14071cbd0_oldObj*)smartPtr->heldRef;  // src: GUESS (medium) previously held object
    if ((char*)oldObj != (char*)newObj) {
        if (newObj)
            _InterlockedIncrement((volatile long*)&newObj->_refCount);  // AddRef new object
        smartPtr->heldRef = newObj;
        if (oldObj) {
            Struct_14071cbd0_refBlock* refBlock = (Struct_14071cbd0_refBlock*)&oldObj->refBase;  // src: GUESS (low) refcount block at +0x20
            volatile long* refCount = (volatile long*)&refBlock->refCount;  // src: GUESS (low)
            // Last reference dropped: call the release vfunc (slot 1) on the control block.
            if ((((_InterlockedExchangeAdd(refCount, -1))-1) & 0x3FF) == 0)
                ((NiRefObject*)refBlock)->DeleteThis();
        }
    }
    return (void**)smartPtr;  // src: GUESS (low)
}
