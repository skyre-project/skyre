// name: UnpackSmallestThreeQuaternion  // src: GUESS (confidence: medium) (3-byte packed unit quaternion: 2-bit index of the dropped component, three 7-bit values, one sign bit; the "smallest three" form)
// sub_140c53490: expands a 3-byte packed unit quaternion into four floats. The three 7-bit values fill the three slots other than the
// dropped (largest) component, which is rebuilt from the unit length with the packed sign bit.

#include <intrin.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names

extern "C" float DAT_141a162d8;  // scale constant (bits 0x3C37E485); src: GUESS (confidence: medium)
extern "C" float DAT_141b5be28;  // 1.0f; src: GUESS (confidence: medium)

namespace {

// The scale 1/k that the packed components are multiplied by.
__forceinline float CachedScale() {
    static const float scale = DAT_141a162d8;
    return scale;
}

}  // namespace

extern "C" long long sub_140c53490(const unsigned char* packed /* src: GUESS (high) */, float* quat /* src: GUESS (high) */) {
    const float scale = CachedScale();
    const int c0 = packed[0] & 0x7F;
    const int c1 = packed[1] & 0x7F;
    const int c2 = packed[2] & 0x7F;
    // the 2-bit index of the dropped component: bit 7 of byte 0 and bit 7 of byte 1
    const int dropped = ((packed[0] >> 1) | (packed[1] & 0x80)) >> 6;

    _mm_store_ps(quat, _mm_setzero_ps());

    // The three stored values go into the slots other than the dropped one, in ascending order.
    const int firstSlot = (dropped == 0);
    quat[firstSlot] = (float)(c0 - 63) * scale;

    int slot = firstSlot + 1 + ((firstSlot + 1 == dropped) ? 1 : 0);
    quat[slot] = (float)(c1 - 63) * scale;
    ++slot;
    const int thirdSlot = slot + ((slot == dropped) ? 1 : 0);
    quat[thirdSlot] = (float)(c2 - 63) * scale;

    // The dropped component is 1 minus the squares of the others (its own slot is still zero); its sign is the packed sign bit.
    const float one = kFloat_1_copy10;
    const float sumSq = one - quat[0] * quat[0] - quat[1] * quat[1] - quat[2] * quat[2] - quat[3] * quat[3];
    const float largest = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(sumSq)));
    quat[dropped] = largest;
    if (packed[2] & 0x80)
        quat[dropped] = -largest;
    return slot;
}
