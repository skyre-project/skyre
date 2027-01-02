// name: hkpTriSampledHeightFieldCollection::InitWeldingInfo  // src: COMMONLIB (by vtable slot, confidence: high: slot 0xb of hkpShapeCollection; the name our header has for it from CommonLib; LE: initWeldingInfo)
// locals: src: GUESS (confidence: medium) (named from their use)
// Resets or resizes the element array at a1+0x40 (count in a1+0x4c, size in a1+0x48); a2==6 frees it.
#include "types/hkpTriSampledHeightFieldCollection.h"
#include "types/hkpSampledHeightFieldShape.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

struct ArrData;
extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" unsigned long long hkpTriSampledHeightFieldCollection_GetHeightfield(char* a);  // 140b4a980

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140b4a740(hkpTriSampledHeightFieldCollection* self, int weldingType) {
    if (weldingType != 6) {
        hkpSampledHeightFieldShape* heightField = (hkpSampledHeightFieldShape*)hkpTriSampledHeightFieldCollection_GetHeightfield((char*)self);
        int size = (2 * heightField->xRes - 2) * (heightField->zRes - 1);
        if ((self->weldingInfo.capacityAndFlags & 0x3fffffff) < size)
            hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&self->weldingInfo, size, 2);
        int capacity = self->weldingInfo.capacityAndFlags & 0x3fffffff;
        if (capacity < size) {
            int doubledCapacity = 2 * capacity;
            int capTarget = size;
            if (size < doubledCapacity)
                capTarget = doubledCapacity;
            hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&self->weldingInfo, capTarget, 2);
        }
        self->weldingInfo.size = size;
        return;
    }
    int capacityAndFlags = self->weldingInfo.capacityAndFlags;
    self->weldingInfo.size = 0;
    if (capacityAndFlags >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->weldingInfo.data, 2u * ((unsigned)capacityAndFlags & 0x3fffffffu));
    self->weldingInfo.data = 0;
    self->weldingInfo.capacityAndFlags = 0x80000000u;
}
