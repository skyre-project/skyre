// name: hkpUnaryAction::~hkpUnaryAction  // src: COMMONLIB (vtable slot 0x0: virtual ~hkpUnaryAction() override)
// Destroys the unary action and, if the flags say so, frees its memory.
#include "types/hkpUnaryAction.h"
#include "havok_object.h"

extern "C" void hkpUnaryAction_dtor_50130(hkpUnaryAction* self);  // 140b50130: hkpUnaryAction::~hkpUnaryAction

extern "C" hkpUnaryAction* sub_140b50350(hkpUnaryAction* self, unsigned flags) throw(...) {
    hkpUnaryAction_dtor_50130(self);
    return havok::FreeDestroyed(self, flags);
}
