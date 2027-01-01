// name: hkLocalFrameGroup::~hkLocalFrameGroup  // src: COMMONLIB (vtable slot 0x0: ~hkLocalFrameGroup() override)
// The deleting destructor: frees the name and, if the flags ask for it, the object's memory.
#include "types/hkLocalFrameGroup.h"
#include "havok_b_delete.h"

extern "C" void hkStringPtr_dtor(void* stringPtr);  // 140aa77d0: ~hkStringPtr

extern "C" hkLocalFrameGroup* sub_140aaa370(hkLocalFrameGroup* self, unsigned flags) throw(...) {
    hkStringPtr_dtor(&self->name);
    havok::ResetToBaseObject(self);
    havok::FinishDelete(self, flags, 0x18);
    return self;
}
