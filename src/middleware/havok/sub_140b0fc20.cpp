// name: hkbGetHandleOnBoneModifier::Deactivate  // src: COMMONLIB (vtable slot 0x7 of hkbGetHandleOnBoneModifier, declared by hkbGetHandleOnBoneModifier (CommonLib))
#include "types/hkbGetHandleOnBoneModifier.h"
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

extern "C" void sub_140b0fc20(hkbGetHandleOnBoneModifier* self) {
    hkbHandle* v = self->handleOut;
    if (v)
        hkReferencedObject_RemoveReference((RefObj*)v);
    self->handleOut = 0;
}
