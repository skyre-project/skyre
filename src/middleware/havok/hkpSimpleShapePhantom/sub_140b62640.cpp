// name: hkpSimpleShapePhantom::ensureDeterministicOrder  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0xb of hkpPhantom; Havok's name for it; CommonLib: EnsureDeterministicOrder)
// Sorts what the phantom touches, so that the order does not depend on who came first. Does nothing if it is sorted.
#include "types/hkpSimpleShapePhantom.h"

extern "C" void hkAlgorithm_quickSortRecursive_hkpCollidable_hkpEntity_less(void* details, int first, int last, unsigned char comparator);  // 140b62c00: sorts by the number in the broad phase

extern "C" void sub_140b62640(hkpSimpleShapePhantom* self) {
    if (!self->orderDirty) return;
    const int numDetails = self->collisionDetails.size;
    const unsigned char comparator = 0;  // an empty object; retail passes what lies on its stack
    if (numDetails > 1) hkAlgorithm_quickSortRecursive_hkpCollidable_hkpEntity_less(self->collisionDetails.data, 0, numDetails - 1, comparator);
    self->orderDirty = false;
}
