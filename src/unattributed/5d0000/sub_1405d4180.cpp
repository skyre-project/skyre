// name: ReleaseRefCountedPair  // src: GUESS (confidence: low) (decrements refcounts at +0x28 on pair[0] and pair[1], calls the embedded object's vtbl+8 deleter at )
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_1405d4180_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405d4180_child {
    unsigned char _pad_0[0x20];
    char* handleRefObject;                        // 20  src: GUESS (medium)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405d4180_child) == 0x30, "Struct_1405d4180_child layout");
}

namespace {
// Struct_1405d4180_pair: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405d4180_pair {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_1405d4180_pair) == 0x10, "Struct_1405d4180_pair layout");
}

// Releases the two refcounted sub-objects held at pair[1] and pair[0] (rc at +0x28, deleting dtor via vtbl+8).
extern "C" void sub_1405d4180(Struct_1405d4180_pair* pair /* src: GUESS (medium) */) {
    try {
        Struct_1405d4180_child* child = (Struct_1405d4180_child*)pair->unk08;  // src: GUESS (medium)
        if (child) {
            unsigned newCount = _InterlockedExchangeAdd((volatile long*)&child->refCount, -1) - 1;  // src: GUESS (medium)
            // Destroy only when the low 10 bits of the new count reach zero.
            if ((newCount & 0x3ff) == 0)
                ((NiRefObject*)&child->handleRefObject)->DeleteThis();
        }
        child = (Struct_1405d4180_child*)pair->unk00;
        if (child) {
            unsigned newCount = _InterlockedExchangeAdd((volatile long*)&child->refCount, -1) - 1;  // src: GUESS (medium)
            if ((newCount & 0x3ff) == 0)
                ((NiRefObject*)&child->handleRefObject)->DeleteThis();
        }
    } catch (...) {
        throw;
    }
}
