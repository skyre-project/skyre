// name: BSTSmartPointer<BSResource::Stream>::operator=_140eca460  // src: GUESS (confidence: medium) (takes a reference to the new stream (count in the upper bits, step 0x1000), stores it, releases the old one)
// sub_140eca460 -- intrusive smart-pointer assign using a packed atomic count (strong count in bits 12+ of the dword at
// +0x10, incremented/decremented by 0x1000 with CAS loops); last release calls vtable slot 0 (deleting dtor).
#include "rc.h"
#include "polymorphic_object.h"
#include <intrin.h>
extern "C" RCObj** sub_140eca460(RCObj** slot /* src: GUESS (high) */, RCObj* newObj /* src: GUESS (medium) */) {
    RCObj* old = *slot;  // src: GUESS (high) the previously held object, released after the store
    if (newObj != old) {
        if (newObj) RCAddRef(newObj);
        *slot = newObj;
        if (old) RCRelease(old);
    }
    return slot;
}
