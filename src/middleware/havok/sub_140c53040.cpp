// name: PackSmallestThreeQuaternion  // src: GUESS (confidence: low) (writes 40 bits: index and sign of the largest-magnitude component, then the other three as 12-bit fields scaled by a constant; the input is taken to be a quaternion)
// sub_140c53040: packs a four-float vector into five bytes. The index and sign of the largest-magnitude component go in
// the top bits of the last byte, and the other three components are stored as 12-bit signed fields. Returns the last byte.

#include <intrin.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names

// Once-init guard for the scale copy (magic-static pattern); src: GUESS (confidence: high) (compared against the thread's init epoch, then passed to the _Init_thread calls)
extern "C" int DAT_143272f70;
// The scale, copied in on first use; src: GUESS (confidence: medium) (read by every pack)
extern "C" float DAT_143272f6c;
// The read-only value the scale is copied from; src: GUESS (confidence: medium)
extern "C" const float DAT_141a162ec;
// TLS index of this module; src: GUESS (confidence: high) (indexes the thread's TLS block array)
extern "C" unsigned int DAT_14369a278;
// Sign-clearing mask for fabs; src: GUESS (confidence: high) (ANDed with the vector)
extern "C" unsigned int DAT_1417f3db0[4];

extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c: _Init_thread_header
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac: _Init_thread_footer

namespace {

// The thread's init epoch, stored in its TLS block at +0x2A08; src: SHAPE (offset read by the once-init check)
__forceinline int* ThreadInitEpoch() {
    unsigned char* tlsBlock = (unsigned char*)((void**)__readgsqword(0x58))[g_tls_index];
    return (int*)(tlsBlock + 0x2A08);
}

// Copies the scale in on the first call, under the once-init guard, and returns it.
__forceinline float QuantizeScale() {
    if (PackSmallestThreeQuaternion40_guard > *ThreadInitEpoch()) {
        crt_Init_thread_header(&PackSmallestThreeQuaternion40_guard);
        if (PackSmallestThreeQuaternion40_guard == -1) {
            DAT_143272f6c = DAT_141a162ec;
            crt_Init_thread_footer(&PackSmallestThreeQuaternion40_guard);
        }
    }
    return DAT_143272f6c;
}

__forceinline float AbsOf(float x) {
    return _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(x), _mm_loadu_ps((const float*)kMask_AllA_copy2)));
}

// Index of the component with the largest magnitude; a tie keeps the lower index.
__forceinline int LargestComponent(const float* comps) {
    int largest = 0;
    for (int i = 1; i < 4; ++i) {
        if (AbsOf(comps[i]) > AbsOf(comps[largest]))
            largest = i;
    }
    return largest;
}

}  // namespace

extern "C" long long sub_140c53040(const __m128* vector /* src: GUESS (high) */, unsigned char* packed /* src: GUESS (high) */) {
    const float scale = QuantizeScale();
    const float* comps = vector->m128_f32;
    const int largest = LargestComponent(comps);
    const bool largestNegative = comps[largest] < 0.0f;

    // The other three components, in index order.
    int others[3];
    int count = 0;
    for (int i = 0; i < 4; ++i) {
        if (i != largest)
            others[count++] = i;
    }

    // Each field is the component times the scale, truncated and biased by 0x7FF into 12 bits.
    const unsigned short f0 = (unsigned short)((int)(scale * comps[others[0]]) + 0x7FF);
    const unsigned short f1 = (unsigned short)((int)(scale * comps[others[1]]) + 0x7FF);
    const unsigned short f2 = (unsigned short)((int)(scale * comps[others[2]]) + 0x7FF);

    packed[0] = f0;
    packed[1] = (f0 >> 8) | (f1 << 4);
    packed[2] = f1 >> 4;
    packed[3] = f2;
    const unsigned char top = (unsigned char)(((largest | (largestNegative ? 4 : 0)) << 4) | (f2 >> 8));
    packed[4] = top;
    return top;
}
