// name: ReleaseRefSlot  // src: GUESS (confidence: medium) (loads pointer from slot, calls RCRelease only if non-null)
// sub_140ec9f50 -- release the intrusive reference held in *slot (null-safe).
#include "rc.h"
extern "C" void sub_140ec9f50(RCObj** slot) {
    RCObj* obj = *slot;  // src: GUESS (medium)
    if (obj) RCRelease(obj);
}
