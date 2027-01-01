// name: hkLocalFrame::~hkLocalFrame  // src: COMMONLIB (vtable slot 0x0: ~hkLocalFrame() override)
// The deleting destructor: destroys the object and, if the flags ask for it, frees its memory.
#include "types/hkLocalFrame.h"
#include "havok_b_delete.h"

extern "C" hkLocalFrame* sub_140aaa2e0(hkLocalFrame* self, unsigned flags) throw(...) {
    havok::ResetToBaseObject(self);
    havok::FinishDelete(self, flags, 0x10);
    return self;
}
