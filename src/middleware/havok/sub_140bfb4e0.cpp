// name: hkaAnimatedReferenceFrame::~hkaAnimatedReferenceFrame  // src: COMMONLIB (vtable slot 0x0: ~hkReferencedObject() override = default)
// Destroys the animated reference frame and, if the flags say so, frees its memory.
#include "types/hkaAnimatedReferenceFrame.h"
#include "havok_object.h"

extern "C" hkaAnimatedReferenceFrame* sub_140bfb4e0(hkaAnimatedReferenceFrame* self, unsigned flags) throw(...) {
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
