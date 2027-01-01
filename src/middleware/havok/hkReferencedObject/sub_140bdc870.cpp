// name: BShkbVisitor::SetTarget  // src: GUESS (confidence: medium) (drops the reference to the old object at +8 and takes one to the new)
// sub_140bdc870 -- replace tracked object at +8 (release old, track new via tail call)
#include "types/BSAnimGraphVisit__BShkbVisitor.h"
#include "types/hkReferencedObject.h"
extern "C" void hkReferencedObject_RemoveReference(void*);  // 140aa2770

extern "C" void sub_140bdc870(BSAnimGraphVisit__BShkbVisitor* self, hkReferencedObject* obj) {
    if (self->character) hkReferencedObject_RemoveReference(self->character);
    self->character = (hkbCharacter*)obj;
    obj->AddReference();
}
