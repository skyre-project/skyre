// name: hkbBehaviorLinkingUtils::linkBehaviorEvents  // src: FO4_PDB (hkbBehaviorLinkingUtils::linkBehaviorEvents, obj order: same position between paired neighbours, sim 0.70)
#include "types/hkbBehaviorGraphStringData.h"
#include "types/hkbBehaviorGraph.h"
#include "types/hkbBehaviorGraphData.h"
extern "C" void* hkbSymbolLinker_link(void*, void*, unsigned);  // 140c01090
extern "C" void hkbBehaviorGraph_setEventIdMap(hkbBehaviorGraph*, void*);  // 140acd790
extern "C" void hkReferencedObject_RemoveReference(void*);  // 140aa2770
struct Opaque_140b2b140_a;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140b2b140(hkbBehaviorGraph* behavior /* name src: FO4_PDB */, Opaque_140b2b140_a* a) {
    hkbBehaviorGraphStringData* t = (hkbBehaviorGraphStringData*)*(char**)&behavior->data->stringData;
    void* r = hkbSymbolLinker_link(a, t->eventNames.data, t->eventNames.size);
    hkbBehaviorGraph_setEventIdMap(behavior, r);
    if (r != 0) hkReferencedObject_RemoveReference(r);
}
