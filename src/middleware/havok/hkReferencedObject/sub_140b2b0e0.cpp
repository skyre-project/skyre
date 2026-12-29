// name: hkbBehaviorLinkingUtils::linkBehaviorVariables  // src: FO4_PDB (hkbBehaviorLinkingUtils::linkBehaviorVariables, obj order: same position between paired neighbours, sim 0.70)
#include "types/hkbBehaviorGraphStringData.h"
#include "types/hkbBehaviorGraph.h"
#include "types/hkbBehaviorGraphData.h"
extern "C" void* hkbSymbolLinker_link(void*, void*, unsigned);  // 140c01090
extern "C" void hkbBehaviorGraph_setVariableIdMap(hkbBehaviorGraph*, void*);  // 140acd830
extern "C" void hkReferencedObject_RemoveReference(void*);  // 140aa2770
struct Opaque_140b2b0e0_a;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140b2b0e0(hkbBehaviorGraph* behavior /* name src: FO4_PDB */, Opaque_140b2b0e0_a* a) {
    hkbBehaviorGraphStringData* t = (hkbBehaviorGraphStringData*)*(char**)&behavior->data->stringData;
    void* r = hkbSymbolLinker_link(a, t->variableNames.data, t->variableNames.size);
    hkbBehaviorGraph_setVariableIdMap(behavior, r);
    if (r != 0) hkReferencedObject_RemoveReference(r);
}
