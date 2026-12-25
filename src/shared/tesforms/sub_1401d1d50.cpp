// name: BGSAttackDataForm::SetAttackDataMap  // src: FO4_PDB (BGSAttackDataForm::SetAttackDataMap, confidence: medium; stands at the same place in 1 paired function; 4 neighbours of the same source file paired; size 1.13; callees same 0, other 0)
// sub_1401d1d50: sets the intrusive ref-counted pointer at this+0x8
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
struct RefObj {
    void (**vtbl)(RefObj*);
    volatile long refCount;
};

struct Holder {
    void* pad0;
    RefObj* ptr;
};
}  // namespace

extern "C" void sub_1401d1d50(Holder* self, RefObj* next) {
    RefObj* prev = self->ptr;
    if (prev != next) {
        // take a reference on the new object before dropping the old one
        if (next) {
            _InterlockedIncrement(&next->refCount);
        }
        self->ptr = next;
        if (prev) {
            // last reference released: vtable slot 1 is the destroy hook
            if (_InterlockedExchangeAdd(&prev->refCount, -1) == 1) {
                ((NiRefObject*)prev)->DeleteThis();  // class: GUESS (confidence: high) (read, not recorded)
            }
        }
    }
}
