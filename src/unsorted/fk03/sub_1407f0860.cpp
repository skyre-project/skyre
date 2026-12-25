// name: NiPointer_Assign  // src: GUESS (confidence: medium) (increments new target's refcount, stores it at self+0x28, releases old target via vfunc +8)
// Assigns a refcounted pointer at self+0x28 from *rhs, releasing the previous target via vfunc +8.
#include "types/NiRefObject.h"
#include "types/HitData.h"
#include <intrin.h>

namespace {
struct RefTarget {
    void (**vtbl)(RefTarget*);
    volatile long refCount;
};
}

extern "C" void sub_1407f0860(HitData* self, RefTarget** rhs) {
    RefTarget* next = *rhs;
    RefTarget* prev = (RefTarget*)self->attackData;
    if (prev != next) {
        if (next)
            _InterlockedIncrement(&next->refCount);
        *(RefTarget**)&self->attackData = next;
        if (prev && _InterlockedExchangeAdd(&prev->refCount, -1) == 1)
            ((NiRefObject*)prev)->DeleteThis();  // class: GUESS (confidence: high) (read, not recorded)
    }
}
