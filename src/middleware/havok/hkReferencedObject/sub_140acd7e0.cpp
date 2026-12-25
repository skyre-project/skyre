// name: hkbBehaviorGraph::setAttributeIdMap  // src: HAVOK_SDK (declared in hkbBehaviorGraph.h; counted)
// sub_140acd7e0 -- smart-pointer style setter: if p acquire sub_140aa26b0(p); if self->+0xc0 release sub_140aa2770(old); self->+0xc0 = p.
#include "types/hkbSymbolIdMap.h"
#include "types/hkbBehaviorGraph.h"
extern "C" void hkReferencedObject_RemoveReference(void* p);  // 140aa2770

extern "C" void sub_140acd7e0(hkbBehaviorGraph* self, hkbSymbolIdMap* p) {
    if (p != nullptr) p->AddReference();
    if (self->attributeIDMap.unk00 != nullptr) hkReferencedObject_RemoveReference(self->attributeIDMap.unk00);
    self->attributeIDMap.unk00 = p;
}
