// name: WeakPtr::Lock  // src: GUESS (confidence: medium) (CAS loop increments strong refcount only if nonzero, then copies {ptr, ctrl} into the output)
// sub_1414132d0: weak_ptr::lock helper (atomically increments strong refcount if non-zero and copies {ptr, ctrl})
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_1414132d0_a1: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_1414132d0_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long controlBlock;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1414132d0_a0: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_1414132d0_a0 {
    unsigned char _pad_0[0x8];
    unsigned long long controlBlock;  // 08  src: GUESS (medium)
};
}

extern "C" uint64_t* sub_1414132d0(uint64_t* weakPtr /* src: GUESS (medium) */, uint64_t* outPtr /* src: GUESS (medium) */) {
    outPtr[0] = 0;
    *(uint64_t*)&((Struct_1414132d0_a1*)outPtr)->controlBlock = 0;
    uint64_t ctrl = *(uint64_t*)&((Struct_1414132d0_a0*)weakPtr)->controlBlock;  // src: GUESS (medium) control block pointer
    if (ctrl) {
        volatile long* rc = (volatile long*)(ctrl + 8);  // src: GUESS (medium) strong refcount slot in control block
        long count = *rc;  // src: GUESS (medium) current strong count
        if (count) {
            // Retry the CAS until the count is either bumped or drops to zero (expired).
            while (count != _InterlockedCompareExchange(rc, count + 1, count)) {
                count = *rc;
                if (!count)
                    return outPtr;  // src: GUESS (low)
            }
            outPtr[0] = weakPtr[0];
            *(uint64_t*)&((Struct_1414132d0_a1*)outPtr)->controlBlock = *(uint64_t*)&((Struct_1414132d0_a0*)weakPtr)->controlBlock;
        }
    }
    return outPtr;  // src: GUESS (low)
}
