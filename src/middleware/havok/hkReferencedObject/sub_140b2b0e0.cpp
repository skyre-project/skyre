// name: hkbBehaviorLinkingUtils::linkBehaviorVariables  // src: FO4_PDB (hkbBehaviorLinkingUtils::linkBehaviorVariables, obj order: same position between paired neighbours, sim 0.70)
#include "types/hkbBehaviorGraph.h"
#include "types/hkbBehaviorGraphData.h"
#include "types/hkbBehaviorGraphStringData.h"
#include "types/hkbSymbolIdMap.h"
#include "types/hkbSymbolLinker.h"

extern "C" hkbSymbolIdMap* hkbSymbolLinker_link(hkbSymbolLinker* linker, const clib::hkStringPtr* names, int numNames);  // 140c01090
extern "C" void hkbBehaviorGraph_setVariableIdMap(hkbBehaviorGraph* self, hkbSymbolIdMap* map);  // 140acd830
extern "C" void hkReferencedObject_RemoveReference(void* object);  // 140aa2770

extern "C" void sub_140b2b0e0(hkbBehaviorGraph* behavior /* name src: FO4_PDB */, hkbSymbolLinker* variableLinker /* name src: FO4_PDB */) {
    hkbBehaviorGraphStringData* stringData = behavior->data->stringData;
    const int numNames = stringData->variableNames.size;
    const clib::hkStringPtr* names = stringData->variableNames.items;
    hkbSymbolIdMap* map = hkbSymbolLinker_link(variableLinker, names, numNames);
    hkbBehaviorGraph_setVariableIdMap(behavior, map);
    if (map) hkReferencedObject_RemoveReference(map);
}
