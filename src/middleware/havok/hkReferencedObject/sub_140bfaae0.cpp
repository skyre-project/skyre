// name: hkRefVariant::set  // src: HAVOK_SDK (called from a matched function 1.000, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkRefVariant::set(void *,hkClass const *))
// sub_140bfaae0: swap-in a new ref pointer (AddRef-style on new, release old) into *a1.
#include "types/hkReferencedObject.h"
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(void* obj);  // 140aa2770

extern "C" void sub_140bfaae0(RefObj** a1, hkReferencedObject* newRef /* src: GUESS (high) */) {
    if (newRef)
        newRef->AddReference();
    if (*a1)
        hkReferencedObject_RemoveReference(*a1);
    *a1 = (RefObj*)newRef;
}
