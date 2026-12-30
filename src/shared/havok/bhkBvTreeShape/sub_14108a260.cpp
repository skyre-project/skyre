// name: bhkBvTreeShape::AcquireReferencedShapeRef  // src: GUESS (confidence: low) (walks referencedObject via virtual slot, then interlocked-increments a refcount at +8)
#include <intrin.h>
#include "types/bhkBvTreeShape.h"

namespace {
// Struct_14108a260_refHolder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14108a260_refHolder {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14108a260_refHolder) == 0xC, "Struct_14108a260_refHolder layout");
}

namespace {
// Struct_14108a260_ownerBase: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_14108a260_ownerBase {
    unsigned char _pad_0[0x10];
    char* refHolder;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
};
static_assert(sizeof(Struct_14108a260_ownerBase) == 0x20, "Struct_14108a260_ownerBase layout");
}
// sub_14108a260: null-checked chain walk ending in an interlocked increment of a refcount at +8.
extern "C" void sub_14108a260(bhkBvTreeShape* self /* src: GUESS (high) */) {
    hkReferencedObject* refObj = self->referencedObject;  // src: GUESS (low)
    if (refObj) {
        Struct_14108a260_ownerBase* ownerBase = (Struct_14108a260_ownerBase*)(*(void* (**)(hkReferencedObject*))(*(char**)refObj + 0x20))(refObj);  // src: GUESS (low)
        if (ownerBase) {
            // Step back from the returned subobject pointer to its owning object.
            --ownerBase;
            if (ownerBase) {
                Struct_14108a260_refHolder* refHolder = (Struct_14108a260_refHolder*)ownerBase->refHolder;  // src: GUESS (low)
                if (refHolder)
                    _InterlockedIncrement((volatile long*)&refHolder->refCount);
            }
        }
    }
}
