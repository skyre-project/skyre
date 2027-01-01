// name: hkpEntity::calcContentStatistics  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x2 of hkReferencedObject; Havok's name for it; CommonLib: CalcContentStatistics)
// Serializes constraint/collision/listener/saved-motion sub-lists of an object into the archive a2.
#include "types/hkpEntity__ExtendedListeners.h"
#include "types/hkStatisticsCollector.h"
#include "types/hkpWorldObject.h"
#include "types/hkpEntity.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" __int64 hkpWorldObject_calcContentStatistics(void*, void*, void*);  // 140b5d9a0
extern "C" void hkStatisticsCollectorUtil_addClassContents(void*, void*, hkStatisticsCollector*);  // 140aa89f0
extern "C" char DAT_1432647b0[];
extern "C" char DAT_1432651c0[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140b4b4d0(hkpEntity* entity /* src: GUESS (medium) */, hkStatisticsCollector* collector /* src: GUESS (medium) */) {
    collector->addChunk(3, "constraintsSlave", entity->constraintsSlave.data, 8 * entity->constraintsSlave.size, 8 * (int)((unsigned int)entity->constraintsSlave.capacityAndFlags & 0x3fffffffu));

    hkStatisticsCollectorUtil_addClassContents(entity, hkpEntityClass, collector);

    unsigned short cx = entity->contactListeners.capacityAndFlags;
    if (!(cx & 0x8000) || (char)collector->includeUnmanagedArrayMemory) {
        collector->addChunk(3, "CollisionListnr", entity->contactListeners.data, 8 * (int)entity->contactListeners.size, 8 * (int)(cx & 0x3fff));
    }

    hkpEntity__ExtendedListeners* listeners = (hkpEntity__ExtendedListeners*)entity->extendedListeners;
    if (listeners) {
        unsigned short c6 = listeners->entityListeners.capacityAndFlags;
        if (!(c6 & 0x8000) || (char)collector->includeUnmanagedArrayMemory) {
            collector->addChunk(3, "EntityListeners", (void*)listeners->entityListeners.data, 8 * (int)listeners->entityListeners.size, 8 * (int)(c6 & 0x3fff));
        }
        hkpWorldObject* activatorList = (hkpWorldObject*)(char*)entity->extendedListeners;
        unsigned short c8 = (unsigned short)activatorList->referenceCount;
        if (!(c8 & 0x8000) || (char)collector->includeUnmanagedArrayMemory) {
            collector->addChunk(3, "ActivatonListners", *(void**)activatorList, 8 * (int)activatorList->memSizeAndFlags, 8 * (int)(c8 & 0x3fff));
        }
    }

    collector->addReferencedObject("SavedMotion", (hkReferencedObject*)(entity->motion.savedMotion), 0);

    return hkpWorldObject_calcContentStatistics(entity, collector, hkpWorldObjectClass);
}
