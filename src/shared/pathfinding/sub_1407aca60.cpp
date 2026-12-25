// name: BSTSmartPointer<IMovementPlayIdleResult,BSTSmartPointerIntrusiveRefCount>::operator=  // src: FO4_PDB (order: between 1407ac5f0 and 1407ad450; same size, bytes alike, no other candidate close; FO4 size 96, here 96)
// Smart-pointer assign: AddRef new (+0x10), store into *a1, release old (+0x18 test, then deleting dtor).
#include "polymorphic_object.h"
#include "types/IMovementPlayIdleResult.h"
extern "C" __int64* sub_1407aca60(__int64* dst /* src: GUESS (medium) */, void** src /* src: GUESS (medium) */) {
    IMovementPlayIdleResult* newObj = (IMovementPlayIdleResult*)(*src);  // src: GUESS (medium)
    IMovementPlayIdleResult* oldObj = (IMovementPlayIdleResult*)*dst;  // src: GUESS (medium)
    if (newObj != oldObj) {
        if (newObj)
            newObj->SelectIdleResultIncRef();  // AddRef new
        *dst = (__int64)newObj;
        if (oldObj && !((int (*)(void*))(*(IMovementPlayIdleResult_vtbl**)oldObj)->SelectIdleResultDecRef)(oldObj))  // Release old, delete if last ref
            ((PolymorphicObject*)oldObj)->DeletingDtor(1);
    }
    return dst;  // src: GUESS (low)
}
