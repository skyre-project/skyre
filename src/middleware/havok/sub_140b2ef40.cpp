// name: hkRootLevelContainer::NamedVariant::NamedVariant  // src: HAVOK_SDK (between matched neighbours of the same object 1.000; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkRootLevelContainer::NamedVariant::NamedVariant(hkFinishLoadedObjectFlag))
// sub_140b2ef40: calls sub_140aa77c0 on a and on a+8 (with b in edx), returns a
#include "types/hkRootLevelContainer__NamedVariant.h"

extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char* sub_140b2ef40(hkRootLevelContainer__NamedVariant* a, int b) {
    volatile int hold = b;
    ((char* (*)(char*, int))hkStringPtr_ctor_a77c0)((char*)a, b);
    ((char* (*)(char*, int))hkStringPtr_ctor_a77c0)((char*)&a->className, hold);
    return (char*)a;
}
