// name: hkbEventDrivenModifier::getActiveEvents  // src: LE_MAP (?getActiveEvents@hkbEventDrivenModifier@@UBEXAAV?$hkPointerMap@H_NUhkContainerHeapAllocator@@@@@Z, matched by vtable slot 0x12 of hkbEventDrivenModifier)
// sub_140b09c20: conditionally registers the two int fields at +0x58/+0x5C via sub_140aa6a60; returns the second field or the call result.
#include "types/hkbEventDrivenModifier.h"
#include "global_names.h"  // global names
struct Map;
extern "C" unsigned long long hkMapBase_insert_a6a60(Map* m, void* alloc, unsigned long long key, unsigned long long val);  // 140aa6a60
extern "C" char DAT_1420bce08[];

extern "C" long long sub_140b09c20(hkbEventDrivenModifier* modifier /* src: GUESS (high) */, Map* activeEvents /* name src: FO4_PDB */) {
    if (modifier->activateEventId >= 0)
        hkMapBase_insert_a6a60(activeEvents, hkContainerHeapAllocator_s_alloc,
                               (unsigned long long)(long long)modifier->activateEventId, 1);
    long long result = modifier->deactivateEventId;
    if ((int)result >= 0)
        return hkMapBase_insert_a6a60(activeEvents, hkContainerHeapAllocator_s_alloc,
                                      (unsigned long long)(long long)modifier->deactivateEventId, 1);
    return result;
}
