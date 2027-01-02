// name: hkpArrayAction::getEntities  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x4 of hkpAction; Havok's name for it; CommonLib: GetEntities)
// Copies the list of the entities this action works on.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "havok_array_copy.h"
#include "types/hkpArrayAction.h"

extern "C" void sub_140ca1a40(const hkpArrayAction* self, clib::hkArrayOf<hkpEntity*>* entities) { havok::AssignArray(*entities, self->entities); }
