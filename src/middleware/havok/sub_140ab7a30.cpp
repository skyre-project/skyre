// name: hkOArchive::write64  // src: HAVOK_SDK (between matched neighbours of the same object 1.000, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkOArchive::write64(__int64))
#include "types/hkOArchive.h"
#include "skd_ints.h"
extern "C" __int64 hkOArchive_writeArrayGeneric(__int64 self, void* p, unsigned int size, int flag);  // 140ab7c30

extern "C" __int64 sub_140ab7a30(hkOArchive* self /* src: GUESS (high) */, s64 number /* src: GUESS (high) */) {
    return hkOArchive_writeArrayGeneric((__int64)self, &number, 8, 1);
}
