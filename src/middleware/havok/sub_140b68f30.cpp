// name: hkpFixedRigidMotion::hkpFixedRigidMotion  // src: HAVOK_SDK (called from a matched function 0.909, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpFixedRigidMotion::hkpFixedRigidMotion(hkVector4 const &,hkQuaternion const &))
// sub_140b68f30 -- hkpFixedRigidMotion ctor: calls base ctor sub_140b66f80, sets type byte at +0x10 to 5, sets vtable to 0x1419eb738.
#include "types/hkpFixedRigidMotion.h"
#include "types/_hk.h"
extern "C" long long* hkpKeyframedRigidMotion_ctor_66f80(long long* self, void* a, void* b);  // 140b66f80
extern "C" char vtbl_1419eb738[];

extern "C" long long* sub_140b68f30(hkpFixedRigidMotion* self, clib::hkVector4f* a, clib::hkQuaternionf* b) {
    hkpKeyframedRigidMotion_ctor_66f80((long long*)self, a, b);
    self->type = 5;
    *(void**)self = vtbl_1419eb738;
    return (long long*)self;
}
