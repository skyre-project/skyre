// name: hkbAttachmentModifier::Deactivate  // src: COMMONLIB (vtable slot 0x7 of hkbAttachmentModifier, declared by hkbAttachmentModifier (CommonLib))
// sub_140b05730: call sub_140b05bb0(this), then release and null the object pointers at +0x98 and +0xA0.
#include "types/hkbAttachmentModifier.h"
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkbAttachmentModifier_detach(void* self, void*, long long);  // 140b05bb0

struct Opaque_140b05730_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140b05730(hkbAttachmentModifier* self, Opaque_140b05730_a2* hostCtx /* src: GUESS (medium) */) {
    hkbAttachmentModifier* p = self;
    hkbAttachmentModifier_detach(self, hostCtx, 0);  // a3: unused by the callee (retail never reads r8)
    RefObj* attacherHandle = (RefObj*)p->attacherHandle;
    if (attacherHandle) {
        hkReferencedObject_RemoveReference(attacherHandle);
        p->attacherHandle = 0;
    }
    RefObj* attacheeHandle = (RefObj*)p->attacheeHandle;
    if (attacheeHandle) {
        hkReferencedObject_RemoveReference(attacheeHandle);
        p->attacheeHandle = 0;
    }
}
