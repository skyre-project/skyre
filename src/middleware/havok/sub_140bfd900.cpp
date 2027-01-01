// name: hkaAnimationControl::~hkaAnimationControl  // src: COMMONLIB (vtable slot 0x0: ~hkaAnimationControl() override)
// Destroys the animation control and, if the flags say so, frees its memory.
#include "types/hkaAnimationControl.h"
#include "havok_object.h"

extern "C" void hkaAnimationControl_dtor_fd3f0(hkaAnimationControl* self);  // 140bfd3f0: hkaAnimationControl::~hkaAnimationControl

extern "C" hkaAnimationControl* sub_140bfd900(hkaAnimationControl* self, unsigned flags) throw(...) {
    hkaAnimationControl_dtor_fd3f0(self);
    return havok::FreeDestroyed(self, flags);
}
