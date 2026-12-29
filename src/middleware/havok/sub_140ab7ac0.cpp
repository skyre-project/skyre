// name: hkOArchive::writeDouble64  // src: HAVOK_SDK (identical code 1.000, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkOArchive::writeDouble64(double))
// sub_140ab7ac0: spill double arg to stack, call sub_140ab7c30(this, &v, 8, 1).
#include "types/hkOArchive.h"
extern "C" __int64 hkOArchive_writeArrayGeneric(__int64 self, void* p, unsigned int size, int flag);  // 140ab7c30

extern "C" __int64 sub_140ab7ac0(hkOArchive* self, double number /* src: GUESS (medium) */) {
    double v = number;
    return hkOArchive_writeArrayGeneric((__int64)self, &v, 8, 1);
}
