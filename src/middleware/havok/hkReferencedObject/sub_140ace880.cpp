// name: hkbBehaviorGraph::setGlobalTransitionData  // src: HAVOK_SDK (declared in hkbBehaviorGraph.h; counted)
#include "types/hkbBehaviorGraph.h"
#include "types/hkReferencedObject.h"
extern "C" void hkReferencedObject_RemoveReference(void*);  // 140aa2770
extern "C" void sub_140ace880(hkbBehaviorGraph* self, hkReferencedObject* p2) {
    if (p2 != 0) p2->AddReference();
    if (self->globalTransitionData.unk00 != 0) hkReferencedObject_RemoveReference(self->globalTransitionData.unk00);
    self->globalTransitionData.unk00 = p2;
}
