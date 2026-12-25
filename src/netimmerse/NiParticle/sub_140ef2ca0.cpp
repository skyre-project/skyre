// name: InitSinCosTables  // src: GUESS (confidence: medium) (fills two 512-entry sin/cos float tables)
#include <intrin.h>
// Fill two 512-entry float tables with sub_1415a8050(ramp) values, ramp stepping by 0.012271847f.
#include <windows.h>
#include <xmmintrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" __m128 sincosf_a8050(float);  // 1415a8050: libm sincosf: xmm0 = {sin, cos}
extern "C" char DAT_14331c6f0[];
extern "C" char DAT_14331cef0[];

extern "C" void sub_140ef2ca0(void) {
    float angle = 0.0f;  // src: GUESS (medium) (ramp input to sincosf)
    u64 byteOff = 0;  // src: GUESS (medium) (byte offset into both tables)
    int remaining = 0x200;  // src: GUESS (high) (512 table entries)
    do {
        __m128 sincos = sincosf_a8050(angle);  // src: GUESS (medium) (sincos pair)
        // retail +0x4a: sin table = lane 0, shufps xmm0,xmm0,1, cos table = lane 1
        *(float*)(g_TESObjectLIGH_Update_data + byteOff) = _mm_cvtss_f32(sincos);
        angle = angle + 0.012271847f;
        *(float*)(g_UpdateBranchAnimations_Impl_data + byteOff) = _mm_cvtss_f32(_mm_shuffle_ps(sincos, sincos, 1));
        byteOff += 4;
        --remaining;
    } while (remaining);
}
