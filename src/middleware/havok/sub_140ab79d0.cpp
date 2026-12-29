// name: hkOArchive::write32  // src: HAVOK_SDK (called from a matched function 1.000, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkOArchive::write32(int))
// sub_140ab79d0: spills int arg to stack and forwards (a1, &v, 4, 1) to sub_140ab7c30
#include "types/hkOArchive.h"
extern "C" long long hkOArchive_writeArrayGeneric(long long self, void* p, unsigned int size, int flag);  // 140ab7c30

extern "C" long long sub_140ab79d0(hkOArchive* self, int number /* src: GUESS (medium) */) {
    int v = number;
    return hkOArchive_writeArrayGeneric((long long)self, &v, 4, 1);
}
