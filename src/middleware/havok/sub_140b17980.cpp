// name: hkbSenseHandleModifier::Deactivate  // src: COMMONLIB (vtable slot 0x7 of hkbSenseHandleModifier, declared by hkbSenseHandleModifier (CommonLib))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b17980: reset refcounted fields at +0x60..+0x78 and release the objects at +0xA8 and +0xA0.
#include "types/hkbSenseHandleModifier.h"
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

extern "C" void sub_140b17980(hkbSenseHandleModifier* self) {
    self->handle.frame = nullptr;
    self->handle.rigidBody = nullptr;
    self->handle.character = nullptr;
    *(unsigned short*)&self->handle.animationBoneIndex = 0xFFFF;
    RefObj* refObj = (RefObj*)self->handleIn;
    if (refObj)
        hkReferencedObject_RemoveReference(refObj);
    self->handleIn = nullptr;
    RefObj* oldHandle = (RefObj*)self->handleOut;
    if (oldHandle)
        hkReferencedObject_RemoveReference(oldHandle);
    self->handleOut = nullptr;
}
