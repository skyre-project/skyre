// name: hkRefVariant::hkRefVariant  // src: HAVOK_SDK (between matched neighbours of the same object 0.952, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkRefVariant::hkRefVariant(void *,hkClass const *))
#include "types/hkReferencedObject.h"

// sub_140bfaa90: store ptr into *a1 (calling sub_140aa26b0 on non-null); returns a1
extern "C" void** sub_140bfaa90(void** a1, hkReferencedObject* newRef /* src: GUESS (high) */) {
    if (newRef) {
        newRef->AddReference();
        *a1 = newRef;
        return a1;
    }
    *a1 = newRef;
    return a1;
}
