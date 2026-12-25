// name: BSTSmallArray<hkRefPtr<hkReferencedObject>, 1>::~BSTSmallArray  // src: GUESS (confidence: medium) (gives up every reference, then the memory if it is not the one inside)
// Gives up the references of a small array: one fits into the array itself, more are on the heap.
#include <stddef.h>
#include "havok_object.h"

struct hkReferencedObject;

extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* self);  // 140ce2900: frees the heap block, if there is one
extern "C" void BSTArrayBase_dtor_e0ca0(void* base);  // 140ce0ca0: ~BSTArrayBase

namespace {
struct SmallReferenceArray {  // BSTSmallArray
    int capacityAndLocalFlag;           // 00  negative: the reference is in `local`
    unsigned int pad04;                 // 04
    union {
        hkReferencedObject** heap;      // 08
        hkReferencedObject* local[1];   // 08
    };
    unsigned int size;  // 10

    __forceinline hkReferencedObject** Items() { return capacityAndLocalFlag < 0 ? local : heap; }
};
static_assert(offsetof(SmallReferenceArray, size) == 0x10, "SmallReferenceArray layout");
}  // namespace

extern "C" void sub_140bd7e80(SmallReferenceArray* self) {
    hkReferencedObject** items = self->Items();
    if (items) {
        for (unsigned int left = self->size; left; --left) havok::Release(*items++);
        BSTSmallArrayHeapAllocatorCore_Deallocate(self);
        self->size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&self->size);
}
