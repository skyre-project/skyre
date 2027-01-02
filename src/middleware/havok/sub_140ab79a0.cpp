// name: hkOArchive::write16u  // src: HAVOK_SDK (between matched neighbours of the same object 1.000, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkOArchive::write16u(unsigned short))
// sub_140ab79a0: copies 16-bit arg to a stack temp and forwards (a1, &tmp, 2, 1) to sub_140ab7c30.
#include "types/hkOArchive.h"
#include <windows.h>
#include <stdint.h>
extern "C" long long hkOArchive_writeArrayGeneric(long long, void*, int, int);  // 140ab7c30

extern "C" long long sub_140ab79a0(hkOArchive* buf /* src: GUESS (low) */, short number /* src: GUESS (high) */) {
    return hkOArchive_writeArrayGeneric((long long)buf, &number, 2, 1);
}
