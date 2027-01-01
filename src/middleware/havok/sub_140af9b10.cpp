// name: hkbAnimationBindingWithTriggers::~hkbAnimationBindingWithTriggers  // src: EXE (RTTI: slot 0 of hkbAnimationBindingWithTriggers's vtable, the deleting destructor)
// The deleting destructor: destroys the object and, if the flags ask for it, frees its memory.
#include "types/hkbAnimationBindingWithTriggers.h"
#include "havok_b_delete.h"

extern "C" void hkbAnimationBindingWithTriggers_dtor_f9970(hkbAnimationBindingWithTriggers* self);  // 140af9970

extern "C" hkbAnimationBindingWithTriggers* sub_140af9b10(hkbAnimationBindingWithTriggers* self, unsigned flags) throw(...) {
    hkbAnimationBindingWithTriggers_dtor_f9970(self);  // ~hkbAnimationBindingWithTriggers
    havok::FinishDelete(self, flags, 0x28);
    return self;
}
