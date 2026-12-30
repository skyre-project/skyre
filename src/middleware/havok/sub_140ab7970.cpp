// name: hkOArchive::write16  // src: HAVOK_SDK (called from a matched function 1.000, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkOArchive::write16(short))
// sub_140ab7970: stores 16-bit arg by address and forwards to sub_140ab7c30(a1, &v, 2, 1).
#include "types/hkOArchive.h"
extern "C" long long hkOArchive_writeArrayGeneric(long long, void*, int, int);  // 140ab7c30

extern "C" long long sub_140ab7970(hkOArchive* buf /* src: GUESS (low) */, short number /* src: GUESS (high) */) {
    return hkOArchive_writeArrayGeneric((long long)buf, &number, 2, 1);
}
