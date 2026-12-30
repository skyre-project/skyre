// name: hkOArchive::writeFloat32  // src: HAVOK_SDK (identical code 1.000, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkOArchive::writeFloat32(float))
// sub_140ab7a90: stores float arg to a stack temp and forwards (obj, &tmp, 4, 1) to sub_140ab7c30
#include "types/hkOArchive.h"
extern "C" __int64 hkOArchive_writeArrayGeneric(void* self, float* buffer, int sizeelem, int nelem);  // 140ab7c30

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" __int64 sub_140ab7a90(hkOArchive* self, float number /* src: GUESS (medium) */) {
    float copy = number;
    return hkOArchive_writeArrayGeneric(self, &copy, 4, 1);
}
