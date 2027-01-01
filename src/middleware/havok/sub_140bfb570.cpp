// name: hkaAnimation::~hkaAnimation  // src: COMMONLIB (vtable slot 0x0: ~hkReferencedObject() override = default)
// The deleting destructor: destroys the object and, if the flags ask for it, frees its memory.
#include "types/hkaAnimation.h"
#include "havok_b_delete.h"

extern "C" void hkaAnimation_dtor_fb0e0(hkaAnimation* self);  // 140bfb0e0

extern "C" hkaAnimation* sub_140bfb570(hkaAnimation* self, unsigned flags) throw(...) {
    hkaAnimation_dtor_fb0e0(self);  // the destructor proper
    havok::FinishDelete(self, flags, 0x38);
    return self;
}
