// name: hkaMirroredSkeleton::setBoneInvariant  // src: HAVOK_SDK (declared in hkaMirroredSkeleton.h; stores the quaternion at index bone + 1)
// sub_140bfc690: store a 16-byte value at array[idx + 1] (array pointer at this+0x30); returns the array pointer.
#include "types/hkaMirroredSkeleton.h"
extern "C" __int64 sub_140bfc690(hkaMirroredSkeleton* self, int bone, const unsigned long long* axis) {
    unsigned long long* base = (unsigned long long*)self->boneInvariants;
    unsigned long long* dst = base + 2 * (long long)(bone + 1);
    dst[0] = axis[0];
    dst[1] = axis[1];
    return (__int64)base;
}
