// name: hkbKeyframeBonesModifier::~hkbKeyframeBonesModifier  // src: EXE (RTTI: slot 0 of hkbKeyframeBonesModifier's vtable, the deleting destructor)
// Destroys the keyframe bones modifier and, if the flags say so, frees its memory.
#include "types/hkbKeyframeBonesModifier.h"
#include "havok_object.h"

extern "C" void hkbKeyframeBonesModifier_dtor_e0fe0(hkbKeyframeBonesModifier* self);  // 140ae0fe0: the destructor proper

extern "C" hkbKeyframeBonesModifier* sub_140ae4070(hkbKeyframeBonesModifier* self, unsigned flags) throw(...) {
    hkbKeyframeBonesModifier_dtor_e0fe0(self);
    return havok::FreeDestroyed(self, flags);
}
