// name: BSGameDataSystemUtility::ProcessGuarded  // src: GUESS (confidence: low) (re-entrancy byte at +9 set around a vtable+0x20 call; exact action unknown)
#include "types/BSGameDataSystemUtility.h"

// Flag-guarded virtual call (vtable+0x20) on a re-entrancy byte at +9.
extern "C" long long sub_141599c40(BSGameDataSystemUtility* self /* src: GUESS (high) */) {
    long long result;  // src: GUESS (medium)
    if (!((char*)self)[9]) {
        char* vt = *(char**)self;  // src: GUESS (medium)
        ((char*)self)[9] = 1;
        result = (*(long long (**)(void*))(vt + 0x20))(self);
        ((char*)self)[9] = 0;
    }
    return result;
}
