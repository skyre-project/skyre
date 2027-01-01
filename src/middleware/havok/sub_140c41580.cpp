// name: hkpEaseConstraintsAction::~hkpEaseConstraintsAction  // src: COMMONLIB (vtable slot 0x0: virtual ~hkpEaseConstraintsAction() override)
// Destroys the ease constraints action and, if the flags say so, frees its memory.
#include "types/hkpEaseConstraintsAction.h"
#include "havok_object.h"

extern "C" void hkpEaseConstraintsAction_dtor_41450(hkpEaseConstraintsAction* self);  // 140c41450: hkpEaseConstraintsAction::~hkpEaseConstraintsAction

extern "C" hkpEaseConstraintsAction* sub_140c41580(hkpEaseConstraintsAction* self, unsigned flags) throw(...) {
    hkpEaseConstraintsAction_dtor_41450(self);
    return havok::FreeDestroyed(self, flags);
}
