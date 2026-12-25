// name: BSTSmartPointer<BSResource::Stream>::operator=_140eca3f0  // src: GUESS (confidence: medium) (takes a reference to the new stream (count in the upper bits, step 0x1000), stores it, releases the old one)
// sub_140eca3f0 -- intrusive smart-pointer assignment: *slot = p (add-ref the new object first,
// release the old one after the store).
#include "rc.h"
extern "C" RCObj** sub_140eca3f0(RCObj** slot /* src: GUESS (high) */, RCObj* newObj /* src: GUESS (medium) */) {
    RCObj* old = *slot;  // src: GUESS (high) the previously held object, released after the store
    if (newObj != old) {
        if (newObj) RCAddRef(newObj);
        *slot = newObj;
        if (old) RCRelease(old);
    }
    return slot;
}
