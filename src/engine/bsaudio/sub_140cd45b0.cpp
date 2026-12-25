// name: BSTSmallArray<uint32_t, 2>::Resize  // src: GUESS (confidence: medium) (resize with zero-fill of new elements)
// sub_140cd45b0: resize BSTSmallArray<uint32_t, 2> and zero-init new elements
#include <stdint.h>
#include "skd_ints.h"

extern "C" bool BSTSmallArrayHeapAllocatorCore_Allocate(unsigned* self, unsigned a, unsigned b, unsigned c);  // 140ce26c0
extern "C" bool BSTSmallArrayHeapAllocatorCore_Reallocate(unsigned* arr, unsigned newCount, unsigned nFront, unsigned gap, unsigned nBack, unsigned elemSize, unsigned inlineBytes);  // 140ce2780

namespace {
struct SmallArrayU32 {
    uint32_t capAndFlags;
    uint32_t pad4;
    union {
        uint32_t* heap;
        uint32_t local[2];
    } data;
    uint32_t size;
};
}  // namespace

extern "C" bool sub_140cd45b0(SmallArrayU32* self, unsigned newSize /* src: GUESS (high) */) {
    bool ok = true;  // src: GUESS (high)
    if (newSize != 0) {
        unsigned oldSize = self->size;  // src: GUESS (high)
        if (newSize != oldSize) {
            uint32_t rawCap = self->capAndFlags;  // src: GUESS (medium)
            uint32_t cap = rawCap & 0x7FFFFFFFu;  // src: GUESS (medium)
            if (newSize > cap) {
                if (cap != 0)
                    ok = BSTSmallArrayHeapAllocatorCore_Reallocate(&self->capAndFlags, newSize, oldSize, 0, 0, 4, 8);
                else
                    ok = BSTSmallArrayHeapAllocatorCore_Allocate(&self->capAndFlags, newSize, 4, 8);
                if (!ok)
                    return ok;
                unsigned curSize = self->size;  // src: GUESS (medium)
                unsigned count = newSize - curSize;  // src: GUESS (medium)
                // high bit of capAndFlags selects inline storage vs heap
                uint32_t* base = ((int32_t)self->capAndFlags < 0) ? self->data.local : self->data.heap;  // src: GUESS (medium)
                uint32_t* p = base + curSize;  // src: GUESS (medium)
                if (count != 0) {
                    size_t n = count;  // src: GUESS (low)
                    do {
                        *p++ = 0;
                        --n;
                    } while (n);
                }
            } else if (newSize >= oldSize) {
                unsigned count = newSize - oldSize;  // src: GUESS (medium)
                uint32_t* base = ((int32_t)rawCap < 0) ? self->data.local : self->data.heap;  // src: GUESS (medium)
                uint32_t* p = base + oldSize;  // src: GUESS (medium)
                if (count != 0) {
                    u64 n = count;  // src: GUESS (low)
                    do {
                        *p++ = 0;
                        --n;
                    } while (n);
                }
            }
        }
    }
    self->size = newSize;
    return ok;
}
