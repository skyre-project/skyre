// name: hkpWorld::setBroadPhaseBorder  // src: HAVOK_SDK (similar code, object vote 0.929, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpWorld::setBroadPhaseBorder(hkpBroadPhaseBorder *))
// sub_140b5abf0: replace the refcounted pointer at self+0x290 with val, releasing the old one.
#include "types/hkpBroadPhaseBorder.h"
#include "types/hkpWorld.h"

namespace {
// Struct_140b5abf0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b5abf0_self {
    unsigned char _pad_0[0x290];
    void* unk290;  // 290
};
static_assert(sizeof(Struct_140b5abf0_self) == 0x298, "Struct_140b5abf0_self layout");
}
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140b5abf0(hkpWorld* self, hkpBroadPhaseBorder* val) {
    hkpBroadPhaseBorder* oldBorder = self->broadPhaseBorder;
    if (oldBorder) {
        oldBorder->deactivate();
        hkReferencedObject_RemoveReference((RefObj*)self->broadPhaseBorder);
    }
    self->broadPhaseBorder = val;
    if (val)
        val->AddReference();
}
