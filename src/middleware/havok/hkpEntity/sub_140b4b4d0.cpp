// name: hkpEntity::calcContentStatistics  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x2 of hkReferencedObject; Havok's name for it; CommonLib: CalcContentStatistics)
// Serializes constraint/collision/listener/saved-motion sub-lists of an object into the archive a2.
#include "types/Struct_140b4abb0.h"
#include "types/hkStatisticsCollector.h"
#include "types/hkpWorldObject.h"
#include "types/hkpEntity.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" __int64 hkpWorldObject_calcContentStatistics(void*, void*, void*);  // 140b5d9a0
extern "C" void hkStatisticsCollectorUtil_addClassContents(void*, void*, hkStatisticsCollector*);  // 140aa89f0
extern "C" char DAT_1432647b0[];
extern "C" char DAT_1432651c0[];

extern "C" __int64 sub_140b4b4d0(hkpEntity* a1, hkStatisticsCollector* collector /* src: GUESS (medium) */) {
    collector->addChunk(3, "constraintsSlave", a1->constraintsSlave.data, 8 * a1->constraintsSlave.size, 8 * (int)((unsigned int)a1->constraintsSlave.capacityAndFlags & 0x3fffffffu));

    hkStatisticsCollectorUtil_addClassContents(a1, hkpEntityClass, collector);

    unsigned short cx = a1->contactListeners.capacityAndFlags;
    if (!(cx & 0x8000) || (char)collector->includeUnmanagedArrayMemory) {
        collector->addChunk(3, "CollisionListnr", a1->contactListeners.data, 8 * (int)a1->contactListeners.size, 8 * (int)(cx & 0x3fff));
    }

    Struct_140b4abb0* v5 = (Struct_140b4abb0*)a1->extendedListeners;
    if (v5) {
        unsigned short c6 = v5->unk1A;
        if (!(c6 & 0x8000) || (char)collector->includeUnmanagedArrayMemory) {
            collector->addChunk(3, "EntityListeners", (void*)v5->unk10, 8 * (int)v5->unk18, 8 * (int)(c6 & 0x3fff));
        }
        hkpWorldObject* v7 = (hkpWorldObject*)(char*)a1->extendedListeners;
        unsigned short c8 = (unsigned short)v7->referenceCount;
        if (!(c8 & 0x8000) || (char)collector->includeUnmanagedArrayMemory) {
            collector->addChunk(3, "ActivatonListners", *(void**)v7, 8 * (int)v7->memSizeAndFlags, 8 * (int)(c8 & 0x3fff));
        }
    }

    collector->addReferencedObject("SavedMotion", (hkReferencedObject*)(a1->motion.savedMotion), 0);

    return hkpWorldObject_calcContentStatistics(a1, collector, hkpWorldObjectClass);
}
