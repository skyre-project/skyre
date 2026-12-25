// name: `anonymous namespace'::RotateNormalHitCollector::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of hkpRayHitCollector; the LE vtable of the class has the same number of slots and this function there; 6 of 7 other sourced functions in this slot have the name)
// hkpRayHitCollector scalar deleting dtor: set vptr, optionally free (size 0x18), return this
#include "types/_A0x498db440__RotateNormalHitCollector.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417fde30[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" _A0x498db440__RotateNormalHitCollector* sub_140b483b0(_A0x498db440__RotateNormalHitCollector* self /* src: GUESS (high) */, char deleteFlags /* src: GUESS (medium) */) {
    *(char**)self = hkpRayHitCollector_vftable;
    // bit 0 set: free the object after resetting the vptr (scalar deleting dtor)
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}
