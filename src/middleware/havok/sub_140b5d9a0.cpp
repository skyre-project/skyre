// name: hkpWorldObject::calcContentStatistics  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x2 of hkReferencedObject; Havok's name for it; CommonLib: CalcContentStatistics)
// sub_140b5d9a0: serialize Shape / CollAgtPtr / Properties / ChildShapeAabbs arrays of a shape object
#include "types/hkAabbUint32.h"
#include "types/hkStatisticsCollector.h"
#include "types/hkpWorldObject.h"
extern "C" unsigned hkStatisticsCollector_getAllocatedSize(void* p, unsigned v);  // 140ab0710
extern "C" long long hkStatisticsCollector_addNormalChunk(void* a, const char* s, void* p, unsigned n, unsigned z);  // 140ab05c0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140b5d9a0(hkpWorldObject* worldObj /* src: GUESS (medium) */, hkStatisticsCollector* collector /* src: GUESS (medium) */) {
    hkpWorldObject* self = (hkpWorldObject*)worldObj;
    hkStatisticsCollector* ar = (hkStatisticsCollector*)collector;
    long long result;
    result = ((long long (*)(void*, const char*, void*, int))(*(hkStatisticsCollector_vtbl**)ar)->addReferencedObject)(
        collector, "Shape", (void*)self->collidable.shape, 0);
    int entriesCap = self->collidable.collisionEntries.capacityAndFlags;
    if (entriesCap >= 0 || (char)ar->includeUnmanagedArrayMemory) {
        unsigned entriesMem = hkStatisticsCollector_getAllocatedSize(self->collidable.collisionEntries.data, ((unsigned)entriesCap & 0x3fffffff) << 4);
        unsigned c = (unsigned int)self->collidable.collisionEntries.size << 4;
        result = ((long long (*)(void*, int, const char*, void*, unsigned, unsigned))(*(hkStatisticsCollector_vtbl**)ar)->addChunk)(
            collector, 3, "CollAgtPtr", self->collidable.collisionEntries.data, c, entriesMem);
    }
    int propsCap = self->properties.capacityAndFlags;
    if (propsCap >= 0 || (char)ar->includeUnmanagedArrayMemory) {
        unsigned propsMem = hkStatisticsCollector_getAllocatedSize(self->properties.data, ((unsigned)propsCap & 0x3fffffff) << 4);
        unsigned c = (unsigned int)self->properties.size << 4;
        result = ((long long (*)(void*, int, const char*, void*, unsigned, unsigned))(*(hkStatisticsCollector_vtbl**)ar)->addChunk)(
            collector, 3, "Properties", self->properties.data, c, propsMem);
    }
    hkAabbUint32* chunk = self->collidable.boundingVolumeData.childShapeAabbs;
    if (chunk) {
        unsigned w = self->collidable.boundingVolumeData.capacityChildShapeAabbs;
        hkStatisticsCollector_addNormalChunk(collector, "ChildShapeAabbs", chunk, w << 5, 0);
        w = self->collidable.boundingVolumeData.capacityChildShapeAabbs;
        return hkStatisticsCollector_addNormalChunk(collector, "ChildShapeAabbs", (void*)self->collidable.boundingVolumeData.childShapeKeys, w << 2, 0);
    }
    return result;
}
