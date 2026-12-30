// name: BSScrapArray::Resize  // src: GUESS (confidence: medium) (resizes the array via Init/Grow callees, releases refcounted slots on shrink, zero-fills on growth)
// sub_14079b5f0: resize a refcounted pointer array (size at +0x18, cap at +0x10, data at +0x8) to a2, releasing or zero-filling slots.
#include "polymorphic_object.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_14079b5f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14079b5f0_self {
    unsigned char _pad_0[0x8];
    void* slots;                        // 08  src: GUESS (low)
    unsigned int capacity;                 // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14079b5f0_self) == 0x20, "Struct_14079b5f0_self layout");
}

struct ScrapArr;

extern "C" void ReleaseRefcountedEntryRange_9abe0(void* self, unsigned int start, unsigned int n);  // 14079abe0
extern "C" bool BSScrapArrayAllocator_Allocate(void* a, int count, int elemSize);  // 140ce1010
extern "C" bool BSScrapArrayAllocator_Reallocate(void* a, unsigned int minCap, unsigned int n1, unsigned int gap, unsigned int n2, unsigned int elemSize);  // 140ce10a0

extern "C" bool sub_14079b5f0(Struct_14079b5f0_self* self /* src: GUESS (medium) */, unsigned int newCount /* src: GUESS (medium) */) {
    bool result = true;  // src: GUESS (medium) return value, true unless growth failed
    unsigned int newCountSaved = newCount;  // src: GUESS (medium) value stored back as the new size
    unsigned int oldCount;  // src: GUESS (medium) current size at +0x18
    unsigned int cap;  // src: GUESS (medium) capacity at +0x10
    unsigned long long fillStart;  // src: GUESS (medium) old size used as zero-fill start
    unsigned int fillCount;  // src: GUESS (medium) number of slots to zero-fill
    bool grew;  // src: GUESS (medium) result of the grow attempt
    if (newCount == 0) {
        // Shrink to zero: drop one reference from each slot.
        __int64* slots = (long long*)self->slots;  // src: GUESS (low)
        if (slots) {
            unsigned int count = self->count;
            if (count) {
                u64 remaining = count;  // src: GUESS (medium) loop counter
                do {
                    __int64 slot = *slots;  // src: GUESS (medium) refcounted object pointer
                    if (slot && _InterlockedExchangeAdd((volatile long*)(slot + 8), -1) == 1)
                        ((PolymorphicObject*)slot)->DeletingDtor(1);
                    ++slots;
                    --remaining;
                } while (remaining);
            }
        }
        goto L23;
    }
    oldCount = self->count;
    if (newCount == oldCount) {
        result = true;
        goto L23;
    }
    cap = self->capacity;
    if (newCount <= cap) {
        if (newCount < oldCount) {
            // Shrinking within capacity: release the tail slots.
            ReleaseRefcountedEntryRange_9abe0(self, newCount, oldCount - newCount);
            goto L23;
        }
        fillCount = newCount - oldCount;
        fillStart = oldCount;
        goto L21;
    }
    // Need more capacity: grow the array first.
    if (cap)
        grew = BSScrapArrayAllocator_Reallocate(self, newCount, oldCount, 0, 0, 8);
    else
        grew = BSScrapArrayAllocator_Allocate(self, newCount, 8);
    result = grew;
    if (grew) {
        fillStart = self->count;
        fillCount = newCount - (unsigned int)fillStart;
        goto L21;
    }
    return result;
L21:
    // Zero-fill newly exposed slots.
    if (fillCount)
        __stosq((unsigned long long*)(self->slots) + fillStart, 0, fillCount);
L23:
    self->count = newCountSaved;
    return result;
}
