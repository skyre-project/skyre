// name: hkbClipGenerator::setAnimationControl  // src: HAVOK_SDK (declared in hkbClipGenerator.h; counted)
// sub_140ae96c0 -- smart-pointer style assign at +0x88: addref the new object (sub_140aa26b0), release the old
// (sub_140aa2770), store.
#include "types/hkbClipGenerator.h"

namespace {
// Struct_140ae96c0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ae96c0_self {
    unsigned char _pad_0[0x88];
    void* unk88;  // 88
};
static_assert(sizeof(Struct_140ae96c0_self) == 0x90, "Struct_140ae96c0_self layout");
}
extern "C" void hkReferencedObject_AddReference(void*);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(void*);  // 140aa2770
extern "C" void sub_140ae96c0(hkbClipGenerator* self, hkaDefaultAnimationControl* p) {
    if (p) hkReferencedObject_AddReference(p);
    if (self->animationControl) hkReferencedObject_RemoveReference(self->animationControl);
    self->animationControl = p;
}
