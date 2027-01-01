// name: hkaAnimationContainer::~hkaAnimationContainer  // src: EXE (RTTI: slot 0 of hkaAnimationContainer's vtable, the deleting destructor)
// Destroys the animation container and, if the flags say so, frees its memory.
#include "types/hkaAnimationContainer.h"
#include "havok_object.h"

extern "C" void hkaAnimationContainer_dtor_fb190(hkaAnimationContainer* self);  // 140bfb190: the destructor proper

extern "C" hkaAnimationContainer* sub_140bfb5f0(hkaAnimationContainer* self, unsigned flags) throw(...) {
    hkaAnimationContainer_dtor_fb190(self);
    return havok::FreeDestroyed(self, flags);
}
