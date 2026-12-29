// name: hkbBehaviorLinkingUtils::linkBehaviorCharacterProperties  // src: FO4_PDB (hkbBehaviorLinkingUtils::linkBehaviorCharacterProperties, obj order: same position between paired neighbours, sim 0.70)
// sub_140b2b360 -- resolve a ref-counted object through sub_140c01090(a, key/len from the record at +0x88->+0x78), hand it to
// sub_140acd880(self, obj) and release the temporary reference.
#include "types/hkbBehaviorGraphStringData.h"
#include "types/hkbBehaviorGraph.h"
#include "types/hkbBehaviorGraphData.h"
extern "C" void* hkbSymbolLinker_link(void*, void*, int);  // 140c01090
extern "C" void hkbBehaviorGraph_setCharacterPropertyIdMap(hkbBehaviorGraph*, void*);  // 140acd880
extern "C" void hkReferencedObject_RemoveReference(void*);  // 140aa2770
struct Opaque_140b2b360_a;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140b2b360(hkbBehaviorGraph* behavior /* name src: FO4_PDB */, Opaque_140b2b360_a* a) {
    hkbBehaviorGraphStringData* rec = (hkbBehaviorGraphStringData*)*(char**)&behavior->data->stringData;
    void* obj = hkbSymbolLinker_link(a, rec->characterPropertyNames.data, rec->characterPropertyNames.size);
    hkbBehaviorGraph_setCharacterPropertyIdMap(behavior, obj);
    if (obj) hkReferencedObject_RemoveReference(obj);
}
