// name: SmartPtrRelease::Release  // src: GUESS (confidence: medium) (atomic refcount decrement, vtable slot 1 on zero)
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_1403f9150_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f9150_obj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403f9150_obj) == 0x10, "Struct_1403f9150_obj layout");
}

namespace {
// Struct_1403f9150_refHolder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f9150_refHolder {
    void* refObject;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403f9150_refHolder) == 0x8, "Struct_1403f9150_refHolder layout");
}

extern "C" long long sub_1403f9150(Struct_1403f9150_refHolder* refHolder /* src: GUESS (medium) */) {
    Struct_1403f9150_obj* obj;  // src: GUESS (medium)
    unsigned int prevRefCount = 0;  // src: GUESS (high)
    try {
        obj = (Struct_1403f9150_obj*)refHolder->refObject;
        if (obj) {
            // refcount lives at +8; the decrement is atomic
            prevRefCount = _InterlockedExchangeAdd((volatile long*)&obj->refCount, -1);
            if (prevRefCount == 1)
                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);  // last reference: call vtable slot 1
        }
    } catch (...) {
        throw;
    }
    return prevRefCount;  // src: GUESS (low)
}
