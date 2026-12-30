// name: BSTSmartPointer<BSScript::IFunction,BSTSmartPointerIntrusiveRefCount>::operator=  // src: LE_MAP (matched by hand, confidence: medium: body, callers; BSTSmartPointer<BSScript::IFunction,BSTSmartPointerIntrusiveRefCount>::operator=: takes a reference to the new function and drops the old one; the binding of native functions stores them with it)
// sub_141496460: refcounted smart-pointer assign (retain new, store, release old via vfunc 0); returns this
#include "polymorphic_object.h"
#include "types/BSScript__NF_util__NativeFunctionBase.h"
#include <intrin.h>

namespace {
// Struct_141496460_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141496460_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_141496460_smartPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141496460_smartPtr {
    void* function;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_141496460_smartPtr) == 0x8, "Struct_141496460_smartPtr layout");
}

extern "C" __int64* sub_141496460(Struct_141496460_smartPtr* smartPtr /* src: GUESS (medium) */, BSScript__NF_util__NativeFunctionBase* newObj /* src: GUESS (medium) */) {
    __int64 oldObj = (long long)smartPtr->function;  // src: GUESS (medium)
    if (((__int64)newObj) != oldObj) {
        if (newObj)
            _InterlockedIncrement((volatile long*)&newObj->_refCount);  // retain new object
        smartPtr->function = newObj;
        if (oldObj && _InterlockedExchangeAdd((volatile long*)&((Struct_141496460_unk00*)oldObj)->refCount[0], -1) == 1)  // release old object
            ((PolymorphicObject*)oldObj)->DeletingDtor(1);
    }
    return (__int64*)smartPtr;  // src: GUESS (low)
}
