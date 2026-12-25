// name: hkp3AxisSweep::calcContentStatistics  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x2 of hkReferencedObject; Havok's name for it; CommonLib: CalcContentStatistics)
// locals: src: GUESS (confidence: medium) (named from their use)
// Serializes Nodes/Axis/Markers arrays of a[0x40-ish] object through a2's vtable slot +0x28.
#include "types/hkp3AxisSweep__hkpBpMarker.h"
#include "types/hkStatisticsCollector.h"
#include "types/hkp3AxisSweep.h"

namespace {
// Struct_140c0f160_v15: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c0f160_v15 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    int unk10;                          // 10
    int unk14;                          // 14
};
static_assert(sizeof(Struct_140c0f160_v15) == 0x18, "Struct_140c0f160_v15 layout");
}
extern "C" unsigned hkStatisticsCollector_getAllocatedSize(void* p, unsigned v);  // 140ab0710
extern "C" __int64 hkStatisticsCollector_addNormalChunk(void* a, const char* name, void* p, int size, int flag);  // 140ab05c0

extern "C" __int64 sub_140c0f160(hkp3AxisSweep* self, hkStatisticsCollector* statisticsCollector) {
    int capacityAndFlags = self->nodes.capacityAndFlags;
    if (capacityAndFlags >= 0 || (char)statisticsCollector->includeUnmanagedArrayMemory) {
        int allocatedSize = hkStatisticsCollector_getAllocatedSize(self->nodes.data, 0x18 * ((unsigned)capacityAndFlags & 0x3fffffff));
        statisticsCollector->addChunk(3, "Nodes", self->nodes.data, 0x18 * self->nodes.size, allocatedSize);
    }
    int storageFlags = self->axis[0].endPoints.capacityAndFlags;
    if (storageFlags >= 0 || (char)statisticsCollector->includeUnmanagedArrayMemory) {
        int v7 = hkStatisticsCollector_getAllocatedSize(self->axis[0].endPoints.data, 4 * ((unsigned)storageFlags & 0x3fffffff));
        statisticsCollector->addChunk(3, "Axis", self->axis[0].endPoints.data, 4 * self->axis[0].endPoints.size, v7);
    }
    int reloadedCapacityAndFlags = self->axis[1].endPoints.capacityAndFlags;
    if (reloadedCapacityAndFlags >= 0 || (char)statisticsCollector->includeUnmanagedArrayMemory) {
        int v9 = hkStatisticsCollector_getAllocatedSize(self->axis[1].endPoints.data, 4 * ((unsigned)reloadedCapacityAndFlags & 0x3fffffff));
        statisticsCollector->addChunk(3, "Axis", self->axis[1].endPoints.data, 4 * self->axis[1].endPoints.size, v9);
    }
    int v10 = self->axis[2].endPoints.capacityAndFlags;
    if (v10 >= 0 || (char)statisticsCollector->includeUnmanagedArrayMemory) {
        int v11 = hkStatisticsCollector_getAllocatedSize(self->axis[2].endPoints.data, 4 * ((unsigned)v10 & 0x3fffffff));
        statisticsCollector->addChunk(3, "Axis", self->axis[2].endPoints.data, 4 * self->axis[2].endPoints.size, v11);
    }
    __int64 result = (unsigned int)self->numMarkers;
    int index = 0;
    if ((int)result)
        result = hkStatisticsCollector_addNormalChunk(statisticsCollector, "Markers", (void*)self->markers, 0x18 * (int)result, 0);
    if (self->numMarkers > 0) {
        __int64 offset = 0;
        do {
            hkp3AxisSweep__hkpBpMarker* marker = (hkp3AxisSweep__hkpBpMarker*)((char*)self->markers + offset);
            int v16 = marker->overlappingObjects.capacityAndFlags;
            if (v16 >= 0 || (char)statisticsCollector->includeUnmanagedArrayMemory) {
                int v17 = hkStatisticsCollector_getAllocatedSize(marker->overlappingObjects.data, 2 * ((unsigned)v16 & 0x3fffffff));
                result = ((__int64 (*)(void*, int, const char*, void*, int, int))(*(hkStatisticsCollector_vtbl**)statisticsCollector)->addChunk)(
                    statisticsCollector, 3, "Markers", marker->overlappingObjects.data, 2 * marker->overlappingObjects.size, v17);
            }
            ++index;
            offset += 0x18;
        } while (index < self->numMarkers);
    }
    return result;
}
