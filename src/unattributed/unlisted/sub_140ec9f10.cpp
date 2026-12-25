// name: ReleaseIntrusiveRef  // src: GUESS (confidence: medium) (reads pointer from slot, calls RCRelease only if non-null)
// sub_140ec9f10 -- release the intrusive reference held in *slot (null-safe).
#include "rc.h"
extern "C" void sub_140ec9f10(RCObj** slot) {
    RCObj* obj = *slot;  // src: GUESS (medium) held reference read from slot
    if (obj) RCRelease(obj);
}
