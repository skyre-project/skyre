// name: hkpRigidBody::applyPointImpulse  // src: HAVOK_SDK (called from a matched function 0.971, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpRigidBody::applyPointImpulse(hkVector4 const &,hkVector4 const &))
// sub_140b80980: call sub_140b4aff0(self), then tail-dispatch vslot 0xA0 of self->[+0x150] with (self+0x150, a2, a3).
#include "types/hkpRigidBody.h"
#include "types/_hk.h"

extern "C" void hkpEntity_Activate(char* self);  // 140b4aff0

extern "C" __int64 sub_140b80980(hkpRigidBody* self, clib::hkVector4f* imp, clib::hkVector4f* point /* src: GUESS (medium) */) {
    hkpEntity_Activate((char*)self);
    return (*(__int64 (**)(void*, __int64, __int64))(*(char**)&self->motion + 0xA0))((char**)&self->motion, (__int64)imp, (__int64)point);
}
