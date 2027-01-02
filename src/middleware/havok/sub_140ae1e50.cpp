// name: hkbBlendingTransitionEffect::~hkbBlendingTransitionEffect  // src: EXE (RTTI: slot 0 of hkbBlendingTransitionEffect's vtable, the deleting destructor)
// Destroys the blending transition effect and, if the flags say so, frees its memory.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkbBindable.h"
#include "types/hkbBlendingTransitionEffect.h"
#include "havok_object.h"

extern "C" void hkStringPtr_dtor(void* string);  // 140aa77d0: ~hkStringPtr
extern "C" void hkbNode_dtor_d1a70(hkbBindable* self);  // 140ad1a70: hkbBindable::~hkbBindable

extern "C" hkbBlendingTransitionEffect* sub_140ae1e50(hkbBlendingTransitionEffect* self, unsigned flags) throw(...) {
    havok::FreeArray<0x30>(self->characterPoseAtBeginningOfTransition);
    hkStringPtr_dtor(&self->name);
    hkbNode_dtor_d1a70(self);
    return havok::FreeDestroyed(self, flags);
}
