// name: hkaAnimationControl::addAnimationControlListener  // src: FO4_PDB (order: between 140bfd590 and 140bfd7b0; same size, bytes alike, no other candidate close, callees or strings agree; FO4 size 76, here 76)
// The listener is told when the animation loops or is deleted.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "havok_object.h"
#include "types/hkaAnimationControl.h"

extern "C" void sub_140bfd6d0(hkaAnimationControl* self, hkaAnimationControlListener* listener) { havok::PushBack(self->listeners, listener); }
