// name: hkpMotion::hkpMotion  // src: HAVOK_SDK (between matched neighbours of the same object 0.604; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpMotion::hkpMotion(hkVector4 const &,hkQuaternion const &,bool))
// hkpMotion ctor (with optional quality-type from float)
#include "types/hkpMaxSizeMotion.h"
#include "havok_half_convert_volatile.h"
extern "C" void hkMotionState_initMotionState_02360(void*, float*, void*);  // 140c02360
extern "C" char vtbl_1419eb450[];
extern "C" long long* sub_140b4f3d0(hkpMaxSizeMotion* self, float* p, clib::hkQuaternionf* rotation, char flag) {
    *(int*)((long long*)self + 1) = 0x1ffff;
    ((long long*)self)[0] = (long long)vtbl_1419eb450;
    __m128 z = _mm_setzero_ps();
    V16_23 Z;
    Z.v = z;
    ((Mo23*)self)->v_e0 = z;
    ((Mo23*)self)->v_f0 = z;
    hkMotionState_initMotionState_02360((long long*)self + 4, p, rotation);
    *(short*)((char*)self + 0xc4) = hkHalfZero23();
    *(short*)((char*)self + 0xc6) = hkHalfZero23();
    *(char*)((long long*)self + 2) = 0;
    if (flag == 0) {
        *(char*)&self->deactivationIntegrateCounter = 0xff;
    } else {
        *(char*)&self->deactivationIntegrateCounter = (int)*p & 0xf;
    }
    *(int*)&self->deactivationNumInactiveFrames[0] = 0;
    ((long long*)self)[0x24] = 0;
    ((Mo23*)self)->v_100 = z;
    ((Mo23*)self)->v_110 = z;
    *(short*)&self->pad132 = hkHalf23(1.0f);
    return ((long long*)self);
}
