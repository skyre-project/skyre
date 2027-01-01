// name: hkSimpleLocalFrame::~hkSimpleLocalFrame  // src: COMMONLIB (vtable slot 0x0: ~hkSimpleLocalFrame() override)
// The deleting destructor: destroys the object and, if the flags ask for it, frees its memory.
#include "types/hkSimpleLocalFrame.h"
#include "havok_b_delete.h"

extern "C" void hkSimpleLocalFrame_dtor_b52e0(hkSimpleLocalFrame* self);  // 140ab52e0

extern "C" hkSimpleLocalFrame* sub_140aaa400(hkSimpleLocalFrame* self, unsigned flags) throw(...) {
    hkSimpleLocalFrame_dtor_b52e0(self);  // ~hkSimpleLocalFrame
    havok::FinishDelete(self, flags, 0x80);
    return self;
}
