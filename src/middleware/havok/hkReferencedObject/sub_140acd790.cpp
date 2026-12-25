// name: hkbBehaviorGraph::setEventIdMap  // src: HAVOK_SDK (declared in hkbBehaviorGraph.h; counted)
// sub_140acd790 -- replace the intrusive-counted member at +0xb8: add-ref the new value, release the old.
#include "types/hkbSymbolIdMap.h"
#include "types/hkbBehaviorGraph.h"
extern "C" void hkReferencedObject_RemoveReference(void*);  // 140aa2770
extern "C" void sub_140acd790(hkbBehaviorGraph* self, hkbSymbolIdMap* p) {
    if (p != 0) p->AddReference();
    if (self->eventIDMap.unk00 != 0) hkReferencedObject_RemoveReference(self->eventIDMap.unk00);
    self->eventIDMap.unk00 = p;
}
