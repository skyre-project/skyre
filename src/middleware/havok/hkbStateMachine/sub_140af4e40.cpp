// name: hkbStateMachine::calcContentStatistics  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x2 of hkReferencedObject; Havok's name for it; CommonLib: CalcContentStatistics)
// locals: src: GUESS (confidence: medium) (named from their use)
// Serializes activeTransitionsInfos array, per-entry activeTransitionInfo records, and stateIdToIndexMap, then tail-calls sub_140aa2c40.
#include "types/hkReferencedObject.h"
#include "types/Struct_140af1980.h"
#include "types/hkStatisticsCollector.h"
#include "types/hkbStateMachine.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_140af4e40_activeTransitions_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140af4e40_activeTransitions_data_el {
    unsigned char unk00[0x28];  // 00
};
}

extern "C" char DAT_143260380[];
extern "C" char DAT_14325d3b0[];

extern "C" void hkStatisticsCollectorUtil_addClassContents(void* a, void* b, hkStatisticsCollector* c);  // 140aa89f0
extern "C" unsigned int sub_140aa68c0(char* a);
extern "C" unsigned hkStatisticsCollector_getAllocatedSize(void* p, unsigned v);  // 140ab0710
extern "C" void hkStatisticsCollector_addNormalChunk(void* a, const char* name, void* data, int size, int flags);  // 140ab05c0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140af4e40(hkbStateMachine* self, hkStatisticsCollector* collector) {
    hkStatisticsCollectorUtil_addClassContents(self, hkbStateMachineClass, collector);
    int capacityAndFlags = self->activeTransitions.capacityAndFlags;
    if (capacityAndFlags >= 0 || (char)collector->includeUnmanagedArrayMemory) {
        unsigned allocBytes = hkStatisticsCollector_getAllocatedSize(self->activeTransitions.data, 0x28 * (capacityAndFlags & 0x3FFFFFFF));
        collector->addChunk(3, "activeTransitionsInfos", self->activeTransitions.data, 0x28 * self->activeTransitions.size, allocBytes);
    }
    for (int i = 0; i < self->activeTransitions.size; ++i)
        hkStatisticsCollector_addNormalChunk(collector, "activeTransitionInfo", (char*)ARRAY_ELEMENT(Struct_140af4e40_activeTransitions_data_el, self->activeTransitions.data, i), 0x28, 0);
    Struct_140af1980* stateIdToIndexMap = (Struct_140af1980*)self->stateIdToIndexMap;
    unsigned mapBytes = sub_140aa68c0((char*)stateIdToIndexMap);
    unsigned allocatedSize = hkStatisticsCollector_getAllocatedSize((char*)stateIdToIndexMap->entries, mapBytes);
    collector->addChunk(1, "stateIdToIndexMap", (char*)stateIdToIndexMap->entries, mapBytes, allocatedSize);
    self->hkReferencedObject::calcContentStatistics(collector, hkbGeneratorClass);
}
