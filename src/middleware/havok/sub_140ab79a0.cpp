// name: hkOArchive::write16u  // src: HAVOK_SDK (between matched neighbours of the same object 1.000, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkOArchive::write16u(unsigned short))
// sub_140ab79a0: copies 16-bit arg to a stack temp and forwards (a1, &tmp, 2, 1) to sub_140ab7c30.
#include "types/hkOArchive.h"
#include <windows.h>
#include <stdint.h>

extern "C" long long hkOArchive_writeArrayGeneric(void* a, void* p, int n, int flag);  // 140ab7c30

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140ab79a0(hkOArchive* self, short number /* src: GUESS (medium) */) {
    short copy = number;
    return hkOArchive_writeArrayGeneric(self, &copy, 2, 1);
}
