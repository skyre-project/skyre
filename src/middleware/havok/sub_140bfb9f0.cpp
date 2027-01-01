// name: hkaSplineCompressedAnimation::~hkaSplineCompressedAnimation  // src: EXE (RTTI: slot 0 of hkaSplineCompressedAnimation's vtable, the deleting destructor)
// Destroys the spline compressed animation and, if the flags say so, frees its memory.
#include "types/hkaSplineCompressedAnimation.h"
#include "havok_object.h"

extern "C" void hkaSplineCompressedAnimation_dtor_4d5b0(hkaSplineCompressedAnimation* self);  // 140c4d5b0: the destructor proper

extern "C" hkaSplineCompressedAnimation* sub_140bfb9f0(hkaSplineCompressedAnimation* self, unsigned flags) throw(...) {
    hkaSplineCompressedAnimation_dtor_4d5b0(self);
    return havok::FreeDestroyed(self, flags);
}
