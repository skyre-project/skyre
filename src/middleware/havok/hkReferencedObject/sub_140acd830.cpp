// name: hkbBehaviorGraph::setVariableIdMap  // src: HAVOK_SDK (declared in hkbBehaviorGraph.h; counted)
// sub_140acd830 -- smart-pointer style setter: if p acquire sub_140aa26b0(p); if self->+0xc8 release sub_140aa2770(old); self->+0xc8 = p.
#include "types/hkbSymbolIdMap.h"
#include "types/hkbBehaviorGraph.h"
extern "C" void hkReferencedObject_RemoveReference(void* p);  // 140aa2770

extern "C" void sub_140acd830(hkbBehaviorGraph* self, hkbSymbolIdMap* p) {
    if (p != nullptr) p->AddReference();
    if (self->variableIDMap.unk00 != nullptr) hkReferencedObject_RemoveReference(self->variableIDMap.unk00);
    self->variableIDMap.unk00 = p;
}
