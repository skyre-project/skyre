// name: hkpAction::~hkpAction  // src: COMMONLIB (vtable slot 0x0: virtual ~hkpAction() override)
// Destroys the action and, if the flags say so, frees its memory.
#include "types/hkpAction.h"
#include "havok_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1419ebee8[];  // vtable of hkpAction
extern "C" void hkStringPtr_dtor(void* string);  // 140aa77d0: ~hkStringPtr

extern "C" hkpAction* sub_140b502b0(hkpAction* self, unsigned flags) throw(...) {
    havok::SetVtbl(self, hkpAction_vftable_2);
    hkStringPtr_dtor(&self->name);
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
