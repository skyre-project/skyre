// name: hkaDefaultAnimatedReferenceFrame::~hkaDefaultAnimatedReferenceFrame  // src: EXE (RTTI: slot 0 of hkaDefaultAnimatedReferenceFrame's vtable, the deleting destructor)
// Destroys the default animated reference frame and, if the flags say so, frees its memory.
#include "types/hkaDefaultAnimatedReferenceFrame.h"
#include "havok_object.h"

extern "C" hkaDefaultAnimatedReferenceFrame* sub_140bfb7a0(hkaDefaultAnimatedReferenceFrame* self, unsigned flags) throw(...) {
    havok::FreeArray<0x10>(self->referenceFrameSamples);
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
