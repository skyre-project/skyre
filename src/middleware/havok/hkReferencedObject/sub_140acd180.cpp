// name: hkbBehaviorGraph::setRootGenerator  // src: HAVOK_SDK (declared in hkbBehaviorGraph.h; counted)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140acd180: swap the ref-counted pointer at this+0x80 (AddRef new, Release old, store new).
#include "types/hkbBehaviorGraph.h"
struct RefObj;
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

extern "C" void sub_140acd180(hkbBehaviorGraph* self, char* rootGenerator) {
    if (rootGenerator)
        hkReferencedObject_AddReference(rootGenerator);
    char* oldGenerator = (char*)self->rootGenerator;
    if (oldGenerator)
        hkReferencedObject_RemoveReference((RefObj*)oldGenerator);
    *(char**)&self->rootGenerator = rootGenerator;
}
