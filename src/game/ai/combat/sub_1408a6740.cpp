// name: NiPointer_Release  // src: GUESS (confidence: medium) (atomically decrements refcount at +8, calls vtable slot 1 when it hits zero NiRefObject-style releas)
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_1408a6740_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a6740_slot {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1408a6740_slot) == 0x8, "Struct_1408a6740_slot layout");
}
// sub_1408a6740: release a refcounted pointer (atomic decrement at +8; on zero, call vtable slot 1)
extern "C" void sub_1408a6740(Struct_1408a6740_slot* slot /* src: GUESS (medium) */) {
    try {
        NiRefObject* obj = (NiRefObject*)slot->unk00;  // src: GUESS (medium)
        if (obj) {
            // refcount lives at +8; the last release calls the vtable's destroy slot
            long oldRefCount = _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1);  // src: GUESS (high)
            if (oldRefCount == 1)
                obj->DeleteThis();
        }
    } catch (...) {
        throw;
    }
}
