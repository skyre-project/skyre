// name: hkbEvaluateHandleModifier::Deactivate  // src: COMMONLIB (vtable slot 0x7 of hkbEvaluateHandleModifier, declared by hkbEvaluateHandleModifier (CommonLib))
#include "types/hkbEvaluateHandleModifier.h"
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

extern "C" void sub_140b09610(hkbEvaluateHandleModifier* self) {
    hkbHandle* handle = self->handle;
    if (handle)
        hkReferencedObject_RemoveReference((RefObj*)handle);
    self->handle = 0;
}
