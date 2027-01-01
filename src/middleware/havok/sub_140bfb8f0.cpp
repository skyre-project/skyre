// name: hkaInterleavedUncompressedAnimation::~hkaInterleavedUncompressedAnimation  // src: EXE (RTTI: slot 0 of hkaInterleavedUncompressedAnimation's vtable, the deleting destructor)
// Destroys the interleaved uncompressed animation and, if the flags say so, frees its memory.
#include "types/hkaInterleavedUncompressedAnimation.h"
#include "havok_object.h"

extern "C" void hkaInterleavedUncompressedAnimation_dtor_fb450(hkaInterleavedUncompressedAnimation* self);  // 140bfb450: the destructor proper

extern "C" hkaInterleavedUncompressedAnimation* sub_140bfb8f0(hkaInterleavedUncompressedAnimation* self, unsigned flags) throw(...) {
    hkaInterleavedUncompressedAnimation_dtor_fb450(self);
    return havok::FreeDestroyed(self, flags);
}
