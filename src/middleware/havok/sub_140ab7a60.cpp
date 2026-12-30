// name: hkOArchive::write64u  // src: HAVOK_SDK (called from a matched function 1.000, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkOArchive::write64u(unsigned __int64))
// Stores a2 in a local and forwards (a1, &local, 8, 1) to sub_140ab7c30.
#include "types/hkOArchive.h"
#include "skd_ints.h"
extern "C" long long hkOArchive_writeArrayGeneric(void* self, void* buffer, unsigned int size, int flag);  // 140ab7c30

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140ab7a60(hkOArchive* self, s64 number /* src: GUESS (medium) */) {
    s64 copy = number;
    return hkOArchive_writeArrayGeneric(self, &copy, 8, 1);
}
