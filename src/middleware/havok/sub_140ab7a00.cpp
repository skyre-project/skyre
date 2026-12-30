// name: hkOArchive::write32u  // src: HAVOK_SDK (between matched neighbours of the same object 1.000, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkOArchive::write32u(unsigned int))
// sub_140ab7a00: spills a2 to a local and calls sub_140ab7c30(self, &v, 4, 1).
#include "types/hkDisplaySerializeOStream.h"
extern "C" long long hkOArchive_writeArrayGeneric(void* self, int* data, unsigned int size, int flag);  // 140ab7c30

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140ab7a00(hkDisplaySerializeOStream* self, int number /* src: GUESS (medium) */) {
    int copy = number;
    return hkOArchive_writeArrayGeneric(self, &copy, 4u, 1);
}
