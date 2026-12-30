// name: BSTSmartPointer::Release  // src: GUESS (confidence: medium) (decrements refcount at +8 and calls vtbl[1] deleter when it reaches zero)
// Refcount release: if *a1 non-null, InterlockedExchangeAdd(+8,-1); if old==1 call vtbl[1](obj).
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_140816bf0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140816bf0_obj {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140816bf0_obj) == 0xC, "Struct_140816bf0_obj layout");
}

extern "C" long long sub_140816bf0(volatile long** refHandle /* src: GUESS (medium) */) {
    volatile Struct_140816bf0_obj* obj = (Struct_140816bf0_obj*)*refHandle;  // src: GUESS (medium)
    long long oldRefCount = 0;  // src: GUESS (medium)
    try {
        if (obj) {
            // Refcount lives at +8 of the object; drop one and check for the last reference.
            oldRefCount = (unsigned int)_InterlockedExchangeAdd((volatile long*)&obj->refCount, -1);
            if ((int)oldRefCount == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)&obj->unk00)->DeleteThis)(&obj->unk00);
        }
    } catch (...) {
        throw;
    }
    return oldRefCount;  // src: GUESS (low)
}
