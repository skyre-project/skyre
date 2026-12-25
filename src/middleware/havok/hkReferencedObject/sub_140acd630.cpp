// name: hkbBehaviorGraph::setData  // src: HAVOK_SDK (declared in hkbBehaviorGraph.h; counted)
#include "types/hkReferencedObject.h"
#include "types/hkbBehaviorGraph.h"
extern "C" void hkReferencedObject_RemoveReference(void*);  // 140aa2770
extern "C" void sub_140acd630(hkbBehaviorGraph* self, hkReferencedObject* p2) {
    if (p2 != 0) p2->AddReference();
    if (self->data != 0) hkReferencedObject_RemoveReference(self->data);
    self->data = (hkbBehaviorGraphData*)p2;
}
