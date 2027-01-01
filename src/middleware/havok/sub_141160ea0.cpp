// name: hkKdTreeBuildInput::Mediator::~Mediator  // src: EXE (RTTI: slot 0 of hkKdTreeBuildInput::Mediator's vtable, the deleting destructor)
// Destroys the mediator and, if the flags say so, frees its memory.
#include "types/hkKdTreeBuildInput__Mediator.h"
#include "havok_object.h"

extern "C" hkKdTreeBuildInput__Mediator* sub_141160ea0(hkKdTreeBuildInput__Mediator* self, unsigned flags) throw(...) {
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
