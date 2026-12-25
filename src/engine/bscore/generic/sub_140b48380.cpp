// name: `anonymous namespace'::NearestHitCollector::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of hkpRayHitCollector; the LE vtable of the class has the same number of slots and this function there; 6 of 7 other sourced functions in this slot have the name)
// hkpRayHitCollector scalar deleting dtor: set vptr; if (flags & 1) delete(this, 0x20); return this
#include "types/_A0x498db440__NearestHitCollector.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417fde30[];

extern "C" _A0x498db440__NearestHitCollector* sub_140b48380(_A0x498db440__NearestHitCollector* self, char flags /* src: GUESS (medium) */) {
    *(void**)self = hkpRayHitCollector_vftable;
    // bit 0 of flags: free the object (sized delete, 0x20 bytes)
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x20);
    return self;
}
