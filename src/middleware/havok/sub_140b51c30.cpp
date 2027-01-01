// name: hkpConstraintChainInstanceAction::~hkpConstraintChainInstanceAction  // src: EXE (RTTI: slot 0 of hkpConstraintChainInstanceAction's vtable, the deleting destructor)
// Destroys the constraint chain instance action and, if the flags say so, frees its memory.
#include "types/hkpConstraintChainInstanceAction.h"
#include "havok_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1419ebee8[];  // vtable of hkpAction
extern "C" void hkStringPtr_dtor(void* string);  // 140aa77d0: ~hkStringPtr

extern "C" hkpConstraintChainInstanceAction* sub_140b51c30(hkpConstraintChainInstanceAction* self, unsigned flags) throw(...) {
    havok::SetVtbl(self, hkpAction_vftable_2);
    hkStringPtr_dtor(&self->name);
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
