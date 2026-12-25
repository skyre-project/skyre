// name: hkbCharacter::setAnimationBindingSet  // src: HAVOK_SDK (declared in hkbCharacter.h; counted)
// sub_140ad7df0 -- smart-pointer assign at +0x68: addref the new object, release the old one, store.
#include "types/hkbCharacter.h"
extern "C" void hkReferencedObject_AddReference(void* o);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(void* o);  // 140aa2770

extern "C" void sub_140ad7df0(hkbCharacter* self, long long obj) {
    if (obj != 0) hkReferencedObject_AddReference((void*)obj);
    if (self->animationBindingSet != nullptr) hkReferencedObject_RemoveReference(self->animationBindingSet);
    *(long long*)&self->animationBindingSet = obj;
}
