// name: hkbBehaviorLinkingUtils::linkBehaviorAttributes  // src: FO4_PDB (hkbBehaviorLinkingUtils::linkBehaviorAttributes, obj order: same position between paired neighbours, sim 0.70)
#include "types/hkbBehaviorGraphStringData.h"
#include "types/hkbBehaviorGraph.h"
#include "types/hkbBehaviorGraphData.h"
extern "C" void* hkbSymbolLinker_link(void*, void*, unsigned);  // 140c01090
extern "C" void hkbBehaviorGraph_setAttributeIdMap(hkbBehaviorGraph*, void*);  // 140acd7e0
extern "C" void hkReferencedObject_RemoveReference(void*);  // 140aa2770
struct Opaque_140b2b080_a;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140b2b080(hkbBehaviorGraph* behavior /* name src: FO4_PDB */, Opaque_140b2b080_a* a) {
    hkbBehaviorGraphStringData* t = (hkbBehaviorGraphStringData*)*(char**)&behavior->data->stringData;
    void* r = hkbSymbolLinker_link(a, t->attributeNames.data, t->attributeNames.size);
    hkbBehaviorGraph_setAttributeIdMap(behavior, r);
    if (r != 0) hkReferencedObject_RemoveReference(r);
}
