// name: hkpKeyframedRigidMotion::hkpKeyframedRigidMotion  // src: HAVOK_SDK (between matched neighbours of the same object 0.765; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpKeyframedRigidMotion::hkpKeyframedRigidMotion(hkVector4 const &,hkQuaternion const &))
// hkpKeyframedRigidMotion ctor
#include "types/hkpMaxSizeMotion.h"
extern "C" long long* hkpMotion_ctor_4f3d0(hkpMaxSizeMotion* self, float* p, clib::hkQuaternionf* rotation, char flag);  // 140b4f3d0
extern "C" char vtbl_1419eb528[];
extern "C" long long* sub_140b66f80(hkpMaxSizeMotion* self, clib::hkVector4f* position, clib::hkQuaternionf* rotation) {
    hkpMotion_ctor_4f3d0(self, (float*)position, rotation, 0);
    self->type = 4;
    ((long long*)self)[0] = (long long)vtbl_1419eb528;
    ((long long*)self)[0x1a] = 0;
    ((long long*)self)[0x1b] = 0;
    self->savedMotion = nullptr;
    self->savedQualityTypeIndex = 0;
    return ((long long*)self);
}
