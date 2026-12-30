// name: UnpackSmallestThreeQuaternion  // src: GUESS (confidence: medium) (3-byte packed unit quaternion: 2-bit index of the dropped component, three 7-bit values, one sign bit; the "smallest three" form)
// sub_140c53490: expands a 3-byte packed unit quaternion into four floats. The three 7-bit values fill the three slots other than the
// dropped (largest) component, which is rebuilt from the unit length with the packed sign bit.

#include <intrin.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_CachedScale_ret: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_CachedScale_ret {
    unsigned char _pad_0[0x2A08];
    int initThreadEpoch;  // 2A08  src: GUESS (medium)
};
}

// Scale global: static-local style guard. The cached value lives in DAT_143272f7c, the guard in DAT_143272f80 and the per-thread
// epoch is read from the thread's TLS block at +0x2A08. src: GUESS (confidence: medium) (MSVC thread-safe static init pattern)
extern "C" int DAT_143272f80;  // init guard; src: GUESS (confidence: medium)
extern "C" float DAT_143272f7c;  // cached scale; src: GUESS (confidence: medium)
extern "C" float DAT_141a162d8;  // scale constant (bits 0x3C37E485); src: GUESS (confidence: medium)
extern "C" float DAT_141b5be28;  // 1.0f; src: GUESS (confidence: medium)
extern "C" unsigned int DAT_14369a278;  // TLS index of the thread block array; src: GUESS (confidence: medium)

extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c: _Init_thread_header
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac: _Init_thread_footer

namespace {

// The thread's TLS block for this module (the array entry at the TLS index).
__forceinline char* ThreadLocalBlock() {
    void** tlsArray = (void**)__readgsqword(0x58);
    return (char*)tlsArray[g_tls_index];
}

// Returns the scale 1/k that the packed components are multiplied by; computed once, guarded like a static local.
__forceinline float CachedScale() {
    if (UnpackSmallestThreeQuaternion24_guard > ((Struct_CachedScale_ret*)(ThreadLocalBlock()))->initThreadEpoch) {
        crt_Init_thread_header(&UnpackSmallestThreeQuaternion24_guard);
        if (UnpackSmallestThreeQuaternion24_guard == -1) {
            DAT_143272f7c = DAT_141a162d8;
            crt_Init_thread_footer(&UnpackSmallestThreeQuaternion24_guard);
        }
    }
    return DAT_143272f7c;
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
