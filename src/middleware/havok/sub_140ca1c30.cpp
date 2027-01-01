// name: hkpArrayAction::~hkpArrayAction  // src: COMMONLIB (vtable slot 0x0: virtual ~hkpArrayAction() override)
// Destroys the array action and, if the flags say so, frees its memory.
#include "types/hkpArrayAction.h"
#include "havok_object.h"

extern "C" void hkpArrayAction_dtor_a1b20(hkpArrayAction* self);  // 140ca1b20: hkpArrayAction::~hkpArrayAction

extern "C" hkpArrayAction* sub_140ca1c30(hkpArrayAction* self, unsigned flags) throw(...) {
    hkpArrayAction_dtor_a1b20(self);
    return havok::FreeDestroyed(self, flags);
}
