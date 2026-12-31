// name: hkbBehaviorLinkingUtils::linkBehaviorEvents  // src: FO4_PDB (hkbBehaviorLinkingUtils::linkBehaviorEvents, obj order: same position between paired neighbours, sim 0.70)
#include "types/hkbBehaviorGraph.h"
#include "types/hkbBehaviorGraphData.h"
#include "types/hkbBehaviorGraphStringData.h"
#include "types/hkbSymbolIdMap.h"
#include "types/hkbSymbolLinker.h"

extern "C" hkbSymbolIdMap* hkbSymbolLinker_link(hkbSymbolLinker* linker, const clib::hkStringPtr* names, int numNames);  // 140c01090
extern "C" void hkbBehaviorGraph_setEventIdMap(hkbBehaviorGraph* self, hkbSymbolIdMap* map);  // 140acd790
extern "C" void hkReferencedObject_RemoveReference(void* object);  // 140aa2770

extern "C" void sub_140b2b140(hkbBehaviorGraph* behavior /* name src: FO4_PDB */, hkbSymbolLinker* eventLinker /* name src: FO4_PDB */) {
    hkbBehaviorGraphStringData* stringData = behavior->data->stringData;
    const int numNames = stringData->eventNames.size;
    const clib::hkStringPtr* names = stringData->eventNames.items;
    hkbSymbolIdMap* map = hkbSymbolLinker_link(eventLinker, names, numNames);
    hkbBehaviorGraph_setEventIdMap(behavior, map);
    if (map) hkReferencedObject_RemoveReference(map);
}
