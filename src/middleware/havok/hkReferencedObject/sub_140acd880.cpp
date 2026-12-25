// name: hkbBehaviorGraph::setCharacterPropertyIdMap  // src: HAVOK_SDK (declared in hkbBehaviorGraph.h; counted)
// sub_140acd880 -- smart-pointer style assign at +0xd0: addref the new object (sub_140aa26b0), release the old
// (sub_140aa2770), store.
#include "types/hkbSymbolIdMap.h"
#include "types/hkbBehaviorGraph.h"
extern "C" void hkReferencedObject_RemoveReference(void*);  // 140aa2770
extern "C" void sub_140acd880(hkbBehaviorGraph* self, hkbSymbolIdMap* p) {
    if (p) p->AddReference();
    if (self->characterPropertyIDMap.unk00) hkReferencedObject_RemoveReference((void*)self->characterPropertyIDMap.unk00);
    *(void**)&self->characterPropertyIDMap.unk00 = p;
}
