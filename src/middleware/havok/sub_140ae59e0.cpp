// name: hkbTwistModifier::~hkbTwistModifier  // src: EXE (RTTI: slot 0 of hkbTwistModifier's vtable, the deleting destructor)
// Destroys the twist modifier and, if the flags say so, frees its memory.
#include "types/hkbTwistModifier.h"
#include "havok_object.h"

extern "C" void hkbTwistModifier_dtor_e16a0(hkbTwistModifier* self);  // 140ae16a0: the destructor proper

extern "C" hkbTwistModifier* sub_140ae59e0(hkbTwistModifier* self, unsigned flags) throw(...) {
    hkbTwistModifier_dtor_e16a0(self);
    return havok::FreeDestroyed(self, flags);
}
