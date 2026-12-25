// name: hkSmallArray<hkConstraintInternal>::insertAt  // src: HAVOK_SDK (between matched neighbours of the same object 0.653, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkSmallArray<hkConstraintInternal>::insertAt(int,hkConstraintInternal const *,int))
// Inserts elements in front of element `index`; the array grows to at least twice its capacity when it is full.
#include "types/_hk.h"
#include "types/hkConstraintInternal.h"

extern "C" void hkSmallArrayUtil_reserve(void* array, int capacity, int elementBytes);  // 140c01fc0: hkSmallArrayUtil::_reserve
extern "C" void MemMoveBackward(void* to, const void* from, int numBytes);  // 140aaa8b0: hkString::memMove

extern "C" void sub_140b83340(clib::hkSmallArrayOf<hkConstraintInternal>* self, int index, const hkConstraintInternal* added, int numAdded) {
    constexpr int kCapacityMask = 0x3FFF;
    constexpr int kBytes = sizeof(hkConstraintInternal);
    const int numBehind = self->size - index;
    const int newSize = self->size + numAdded;
    const int capacity = self->capacityAndFlags & kCapacityMask;
    if (newSize > capacity) hkSmallArrayUtil_reserve(self, newSize < 2 * capacity ? 2 * capacity : newSize, kBytes);

    MemMoveBackward(self->items + index + numAdded, self->items + index, numBehind * kBytes);
    MemMoveBackward(self->items + index, added, numAdded * kBytes);
    self->size = (unsigned short)newSize;
}
