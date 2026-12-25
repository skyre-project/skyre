// name: hkpMotion::hkpMotion_140b4f2f0  // src: EXE (constructor, RTTI: sets the vtable of hkpMotion and the reference count)
// hkpMotion ctor
#include "types/hkpMotion.h"
#include "havok_half_convert_volatile.h"
extern "C" void hkMotionState_initMotionState_02360(void*, void*, void*);  // 140c02360
extern "C" char vtbl_1419eb450[];
extern "C" long long* sub_140b4f2f0(hkpMotion* self) {
    *(int*)((long long*)self + 1) = 0x1ffff;
    ((long long*)self)[0] = (long long)vtbl_1419eb450;
    __declspec(align(16)) __m128 q = _mm_set_ps(1.0f, 0.0f, 0.0f, 0.0f);
    __m128 z = _mm_setzero_ps();
    V16_23 Z;
    Z.v = z;
    ((Mo23*)self)->v_e0 = z;
    ((Mo23*)self)->v_f0 = z;
    __declspec(align(16)) __m128 zz = z;
    hkMotionState_initMotionState_02360((long long*)self + 4, &zz, &q);
    *(short*)((char*)self + 0xc4) = hkHalfZero23();
    *(short*)((char*)self + 0xc6) = hkHalfZero23();
    *(int*)((long long*)self + 2) = 0xff00;
    self->deactivationNumInactiveFrames[1] = 0;
    ((long long*)self)[0x24] = 0;
    ((Mo23*)self)->v_100 = z;
    ((Mo23*)self)->v_110 = z;
    *(short*)&self->pad132 = hkHalf23(1.0f);
    return ((long long*)self);
}
