// name: hkpAabbPhantom::ensureDeterministicOrder  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0xb of hkpPhantom; Havok's name for it; CommonLib: EnsureDeterministicOrder)
// sub_140b4f050: if flag at +0x120 set, and count at +0x118 > 1, call sub_140b4f0a0(+0x110, 0, count-1, low byte of arg) then clear flag.
#include "types/hkpAabbPhantom.h"
extern "C" void hkpAabbPhantom_SortCollidables(void* p, unsigned int edx, int n, unsigned char b);  // 140b4f0a0

extern "C" void sub_140b4f050(hkpAabbPhantom* self) {
    if ((char)self->orderDirty) {
        int n = self->overlappingCollidables.size;
        if (n > 1)
            hkpAabbPhantom_SortCollidables(self->overlappingCollidables.data, 0u, n - 1, *(unsigned char*)&((char*)self));
        self->orderDirty = 0;
    }
}
