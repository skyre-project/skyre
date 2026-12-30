// name: hkQuaternion_UnpackSmallestThree  // src: GUESS (confidence: medium) (smallest-three packed quaternion: the largest component is dropped, its index is stored in two bits, and it is rebuilt from unit length)
// sub_140c53990: reads a quaternion packed into three 16-bit fields and writes its four float components; the function returns the slot the second stored component went to, plus one.

#include <intrin.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_InitUnpackScale_tlsBlock: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_InitUnpackScale_tlsBlock {
    unsigned char _pad_0[0x2A08];
    int initThreadEpoch;  // 2A08  src: GUESS (medium)
};
}

extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c: _Init_thread_header (the packet names it)
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac: _Init_thread_footer (the packet names it)

extern "C" int DAT_143272f90;  // src: GUESS (medium) (once-only guard of the unpack scale)
extern "C" float DAT_143272f8c;  // src: GUESS (medium) (the unpack scale, set on first use)
extern "C" float DAT_141a162c0;  // the constant the unpack scale is set from
extern "C" unsigned int DAT_14369a278;  // src: GUESS (high) (TLS index of the per-thread block)
extern "C" float DAT_141b5be28;  // src: GUESS (medium) (1.0f)

namespace {
// PackedQuat: the three 16-bit fields of a smallest-three quaternion; src: SHAPE (class not known)
struct PackedQuat {
    unsigned short fields[3];  // 00  bit 15 of fields[0] and fields[1] give the dropped index; bit 15 of fields[2] is its sign
};
static_assert(sizeof(PackedQuat) == 0x6, "PackedQuat layout");

// Runs the once-only setup of the unpack scale for this thread's TLS block; src: GUESS (medium) (static local initialisation)
__forceinline void InitUnpackScale() {
    unsigned char** tlsArray = (unsigned char**)__readgsqword(0x58);
    unsigned char* tlsBlock = tlsArray[g_tls_index];
    if (hkQuaternion_UnpackSmallestThree48_guard > ((Struct_InitUnpackScale_tlsBlock*)tlsBlock)->initThreadEpoch) {
        crt_Init_thread_header(&hkQuaternion_UnpackSmallestThree48_guard);
        if (hkQuaternion_UnpackSmallestThree48_guard == -1) {
            DAT_143272f8c = DAT_141a162c0;
            crt_Init_thread_footer(&hkQuaternion_UnpackSmallestThree48_guard);
        }
    }
}

// Turns a 15-bit field into a component value; src: GUESS (medium)
__forceinline float DecodeField(unsigned short field, float scale) {
    return (float)((int)(field & 0x7FFF) - 0x3FFF) * scale;
}
}  // namespace

extern "C" long long sub_140c53990(const PackedQuat* packed /* src: GUESS (high) */, __m128* outQuat /* src: GUESS (high) */) {
    InitUnpackScale();
    const unsigned int omitted = ((packed->fields[1] >> 15) << 1) | (packed->fields[0] >> 15);
    const bool negative = (packed->fields[2] & 0x8000u) != 0;
    const float scale = DAT_143272f8c;

    *outQuat = _mm_setzero_ps();

    // The three stored components fill the slots other than the dropped one, in order.
    unsigned int slot = 0;
    long long afterSecond = 0;
    for (unsigned int k = 0; k < 3; ++k) {
        if (slot == omitted)
            ++slot;
        outQuat->m128_f32[slot] = DecodeField(packed->fields[k], scale);
        ++slot;
        if (k == 1)
            afterSecond = slot;
    }

    // The dropped component is rebuilt from unit length.
    __m128 squares = _mm_mul_ps(*outQuat, *outQuat);
    __m128 pairs = _mm_add_ps(_mm_shuffle_ps(squares, squares, 0x4E), squares);
    __m128 total = _mm_add_ps(_mm_shuffle_ps(pairs, pairs, 0xB1), pairs);
    float rest = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(kFloat_1_copy10 - _mm_cvtss_f32(total))));
    outQuat->m128_f32[omitted] = rest;
    if (negative)
        outQuat->m128_f32[omitted] = -rest;
    return afterSecond;
}
