// name: NiPointer<ImageSpaceModifierInstance>::operator=  // src: GUESS (confidence: high) (takes a reference to the new object, stores it, drops the old one; the image space modifier instances use it)
// sub_1402a5410: refcounted smart-pointer copy-assign (*a1 = *a2 with add-ref/release), returns a1.
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_1402a5410_newObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402a5410_newObj {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402a5410_newObj) == 0xC, "Struct_1402a5410_newObj layout");
}

extern "C" volatile signed __int32** sub_1402a5410(volatile signed __int32** dst /* src: GUESS (medium) */, volatile signed __int32** src /* src: GUESS (medium) */) {
    volatile Struct_1402a5410_newObj* newObj = (Struct_1402a5410_newObj*)*src;  // src: GUESS (medium)
    NiRefObject* oldObj = (NiRefObject*)*dst;  // src: GUESS (medium)
    if ((volatile signed __int32*)oldObj != *src) {
        // add-ref the new object before dropping the old one
        if (newObj)
            _InterlockedIncrement((volatile long*)&newObj->refCount);
        *dst = &newObj->unk00;
        // release the old object; vtbl slot 1 is the destructor-like DeleteThis
        if (oldObj && _InterlockedExchangeAdd((volatile long*)&oldObj->_refCount, 0xFFFFFFFF) == 1)
            oldObj->DeleteThis();
    }
    return dst;  // src: GUESS (low)
}
