// name: hkpWorldObject::hkpWorldObject  // src: HAVOK_SDK (called from a matched function 0.776, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpWorldObject::hkpWorldObject(hkpShape const *,hkpWorldObject::BroadPhaseType))
// hkpWorldObject ctor
#include "types/hkpShape.h"
#include "types/hkpWorldObject.h"
extern "C" void sub_140b5dca0(void*, void*, long long, int);
extern "C" void hkStringPtr_ctor_a76c0(void*);  // 140aa76c0
extern "C" char vtbl_1419eb418[];
extern "C" long long* sub_140b5db20(hkpWorldObject* self, hkpShape* shape /* src: GUESS (medium) */, int p3) {
    *(int*)((long long*)self + 1) = 0x1ffff;
    ((long long*)self)[0] = (long long)vtbl_1419eb418;
    ((long long*)self)[2] = 0;
    ((long long*)self)[3] = 0;
    sub_140b5dca0((long long*)self + 4, shape, 0, p3);
    *(int*)((long long*)self + 0x14) = 0xfffffff1;
    *(short*)((long long*)self + 0x15) = 0x8000;
    hkStringPtr_ctor_a76c0(&self->name);
    ((long long*)self)[0x17] = 0;
    *(int*)((long long*)self + 0x18) = 0;
    self->properties.capacityAndFlags = 0x80000000;
    ((long long*)self)[0x19] = 0xffffffffLL;
    *(char*)((long long*)self + 8) = (char)(long long)self - (char)(long long)((long long*)self + 4);
    if (shape != 0) shape->AddReference();
    return (long long*)self;
}
