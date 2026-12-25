// name: hkpPointToPathConstraintData::setPath  // src: HAVOK_SDK (identical code 1.000, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpPointToPathConstraintData::setPath(hkpParametricCurve *))
// sub_140affe70 -- assign a ref-counted pointer member (+0x40): add-ref the new value, release the old one, store.
#include "types/hkbCharacterData.h"
#include "types/hkbCharacterSetup.h"
extern "C" void hkReferencedObject_RemoveReference(void*);  // 140aa2770
extern "C" void sub_140affe70(hkbCharacterSetup* self, hkbCharacterData* p) {
    if (p) p->AddReference();
    if (self->data) hkReferencedObject_RemoveReference(self->data);
    self->data = p;
}
