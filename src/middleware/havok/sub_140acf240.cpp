// name: hkbBehaviorGraph::initializeMirroredEventMapping  // src: LE_MAP (?initializeMirroredEventMapping@hkbBehaviorGraph@@QAEXABV?$hkStringMap@HUhkContainerHeapAllocator@@@@ABV?$hkArray@VhkStringPtr@@UhkContainerHeapAllocator@@@@1@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// Pairs each event with its mirrored one: the event whose name has the one word where this one has the other, such as "Left"
// and "Right". Events without a partner are their own.
#include "types/hkbBehaviorGraph.h"
#include "havok_string_buf.h"
#include "havok_string_map.h"

extern "C" void sub_140acf240(hkbBehaviorGraph* self, const clib::hkMapOf* eventNames, const clib::hkArrayOf<clib::hkStringPtr>* names,
                              const clib::hkArrayOf<clib::hkStringPtr>* mirroredNames) {
    const char placeholder[] = "\xff";

    auto& mirroredIds = (clib::hkArrayOf<int>&)self->mirroredExternalIDMap;
    const int numEvents = eventNames->numElems;
    const int capacity = mirroredIds.capacityAndFlags & havok::kArrayCapacityMask;
    if (capacity < numEvents) hkArrayUtil_reserve(havok::ContainerHeap(), &mirroredIds, numEvents < 2 * capacity ? 2 * capacity : numEvents, sizeof(int));
    mirroredIds.size = numEvents;
    for (int i = 0; i < numEvents; ++i) mirroredIds.items[i] = i;

    havok::StringMapIterator event(eventNames);
    while (event.IsValid()) {
        const char* eventName = event.Key();
        const int id = (int)event.Value();

        hkStringBuf mirrored;
        hkStringBuf_ctor_ad370(&mirrored, eventName);
        for (int i = 0; i < names->size; ++i) {
            hkStringBuf_replace_ae870(&mirrored, havok::Text(names->items[i]), placeholder, 1);
            hkStringBuf_replace_ae870(&mirrored, havok::Text(mirroredNames->items[i]), havok::Text(names->items[i]), 1);
            hkStringBuf_replace_ae870(&mirrored, placeholder, havok::Text(mirroredNames->items[i]), 1);
        }

        unsigned long long mirroredId;
        if (hkCachedHashMap_get_b5920(eventNames, mirrored.string.items, &mirroredId) == 0) {
            mirroredIds.items[id] = (int)mirroredId;
            mirroredIds.items[(int)mirroredId] = id;
        }
        event.Next();
        havok::Free(mirrored);
    }
}
