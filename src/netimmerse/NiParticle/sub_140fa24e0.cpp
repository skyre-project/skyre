// name: NiTArray<NiPointer<NiAVObject>,NiTNewInterface<NiPointer<NiAVObject> > >::RemoveEnd  // src: LE_MAP (?RemoveEnd@?$NiTArray@V?$NiPointer@VNiAVObject@@@@V?$NiTNewInterface@V?$NiPointer@VNiAVObject@@@@@@@@QAE?AV?$NiPointer@VNiAVObject@@@@XZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
#include "types/_nested.h"
#include <intrin.h>
#include "types/NiRefObject.h"

namespace {
struct Ref {
    volatile long* p;
    Ref(volatile long* q) : p(q) {}
    __forceinline ~Ref() {
        if (p && _InterlockedExchangeAdd(p + 2, -1) == 1)
            ((NiRefObject*)p)->DeleteThis();
    }
};
}

// Pops a slot from the ref-stack at a1 and returns it through *a2 with an owned reference.
extern "C" volatile long** sub_140fa24e0(clib::NiTArray<void>* refStack /* src: GUESS (high) */, volatile long** outRef /* src: GUESS (high) */) {
    unsigned short count = refStack->freeIdx;  // src: GUESS (medium) stack count at +0x12
    if (!count) {
        *outRef = 0;
        return outRef;  // src: GUESS (low)
    }
    unsigned short index = count - 1;  // src: GUESS (medium) top index after pop
    refStack->freeIdx = index;
    volatile long** slots = *(volatile long***)&refStack->data;  // src: GUESS (medium) slot array at +0x8
    volatile long* ref = slots[index];  // src: GUESS (medium) popped slot
    if (ref)
        _InterlockedIncrement(ref + 2);
    Ref guard(ref);  // src: GUESS (low)
    slots = *(volatile long***)&refStack->data;
    index = refStack->freeIdx;
    NiRefObject* old = (NiRefObject*)slots[index];  // src: GUESS (low) entry being cleared
    if (old) {
        slots[index] = 0;
        if (_InterlockedExchangeAdd((volatile long*)&old->_refCount, -1) == 1)
            old->DeleteThis();
    }
    if (ref)
        --refStack->size;
    *outRef = ref;
    if (ref)
        _InterlockedIncrement(ref + 2);
    *outRef = ref;
    return outRef;  // src: GUESS (low)
}
