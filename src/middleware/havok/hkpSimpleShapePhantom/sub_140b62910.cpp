// name: hkpSimpleShapePhantom::addOverlappingCollidable  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x8 of hkpPhantom; Havok's name for it; CommonLib: AddOverlappingCollidable)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b62910: conditional append of a2 into self's pointer array (+0x1a0), set flag +0x1b0.
#include "types/hkpPhantom.h"
#include "types/hkpSimpleShapePhantom.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1420bce08[];
extern "C" int hkpPhantom_fireCollidableAdded(hkpPhantom* self, void** collidable);  // 140b4f280
struct ArrData;
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780

extern "C" void sub_140b62910(hkpSimpleShapePhantom* self, void** collidable) {
    hkpSimpleShapePhantom* const self_ = (hkpSimpleShapePhantom*)self;
    if (*collidable && !hkpPhantom_fireCollidableAdded((hkpPhantom*)self_, collidable)) {
        if (self_->collisionDetails.size == (int)((unsigned int)self_->collisionDetails.capacityAndFlags & 0x3fffffffu))
            hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&self->collisionDetails, 8);
        long long size = self_->collisionDetails.size;
        void** detail = (void**)((char*)&((unsigned long long*)self_->collisionDetails.data)[size]);
        self_->collisionDetails.size = (int)(size + 1);
        *detail = collidable;
        *(unsigned char*)&self_->orderDirty = 1;
    }
}
