// name: ReleaseRefPair  // src: GUESS (confidence: medium) (two scoped RefHold destructors release consecutive slots via interlocked decrement and conditional v)
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>

namespace {
struct RefHold {
    void** slot;
    __forceinline ~RefHold() {
        char* o = (char*)*slot;  // src: GUESS (low)
        if (o) {
            char* rc = o + 0x20;  // src: GUESS (low)
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3ff) == 0)
                ((NiRefObject*)rc)->DeleteThis();
        }
    }
};
}

// Releases the two refcounted pointers held in consecutive slots of the array.
extern "C" void sub_1402f8240(void** refs /* src: GUESS (medium) */) {
    RefHold h0{refs};  // src: GUESS (low)
    RefHold h1{refs + 1};  // src: GUESS (low)
}
