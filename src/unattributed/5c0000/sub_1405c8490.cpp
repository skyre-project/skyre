// name: ReleaseRefCountedSlot  // src: GUESS (confidence: low) (decrements an atomic count at obj+0x28 via slot pointer, then calls a vtable callback every 0x400 re)
#include "types/NiRefObject.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1405c8490_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405c8490_obj {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405c8490_obj) == 0x28, "Struct_1405c8490_obj layout");
}

extern "C" void sub_1405c8490(s64* slot /* src: GUESS (low) */) {
    try {
        Struct_1405c8490_obj* obj = (Struct_1405c8490_obj*)(*slot);  // src: GUESS (medium)
        if (obj) {
            NiRefObject* countBlock = (NiRefObject*)&obj->handleRefObject;  // src: GUESS (medium)
            long prevCount = _InterlockedExchangeAdd((volatile long*)&countBlock->_refCount, -1);  // src: GUESS (medium)
            unsigned newCount = prevCount - 1;  // src: GUESS (medium)
            // Release callback fires when the count hits a multiple of 0x400.
            if ((newCount & 0x3ff) == 0)
                countBlock->DeleteThis();
        }
    } catch (...) {
        throw;
    }
}
