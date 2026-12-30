// name: hkSimpleLocalFrame::setGroup  // src: HAVOK_SDK (vtable slot 0xd of hkSimpleLocalFrame, declared by hkLocalFrame: void setGroup(hkLocalFrameGroup* localFrameGroup))
// sub_140ab5520: swap object pointer at +0x68 (AddRef new if non-null, Release old if non-null, store new)
#include "types/hkSimpleLocalFrame.h"
#include "types/hkLocalFrameGroup.h"
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

extern "C" void sub_140ab5520(hkSimpleLocalFrame* self /* src: GUESS (high) */, hkLocalFrameGroup* group /* name src: FO4_PDB */) {
    if (group)
        group->AddReference();
    RefObj* v = (RefObj*)self->group;
    if (v)
        hkReferencedObject_RemoveReference(v);
    self->group = group;
}
