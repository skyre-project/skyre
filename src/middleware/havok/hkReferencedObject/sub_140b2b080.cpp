// name: hkbBehaviorLinkingUtils::linkBehaviorAttributes  // src: FO4_PDB (hkbBehaviorLinkingUtils::linkBehaviorAttributes, obj order: same position between paired neighbours, sim 0.70)
#include "types/hkbBehaviorGraph.h"
#include "types/hkbBehaviorGraphData.h"
#include "types/hkbBehaviorGraphStringData.h"
#include "types/hkbSymbolIdMap.h"
#include "types/hkbSymbolLinker.h"

extern "C" hkbSymbolIdMap* hkbSymbolLinker_link(hkbSymbolLinker* linker, const clib::hkStringPtr* names, int numNames);  // 140c01090
extern "C" void hkbBehaviorGraph_setAttributeIdMap(hkbBehaviorGraph* self, hkbSymbolIdMap* map);  // 140acd7e0
extern "C" void hkReferencedObject_RemoveReference(void* object);  // 140aa2770

extern "C" void sub_140b2b080(hkbBehaviorGraph* behavior /* name src: FO4_PDB */, hkbSymbolLinker* attributeLinker /* name src: FO4_PDB */) {
    hkbBehaviorGraphStringData* stringData = behavior->data->stringData;
    const int numNames = stringData->attributeNames.size;
    const clib::hkStringPtr* names = stringData->attributeNames.items;
    hkbSymbolIdMap* map = hkbSymbolLinker_link(attributeLinker, names, numNames);
    hkbBehaviorGraph_setAttributeIdMap(behavior, map);
    if (map) hkReferencedObject_RemoveReference(map);
}
