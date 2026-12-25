// name: Papyrus_Math_tan  // src: EXE (Papyrus native registration "Math"."tan")
// sub_140a309d0: tanf wrapper taking degrees; out-of-range argument logs via vfunc +0x10 and returns 0.
#include "types/BSScript__Internal__VirtualMachine.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_140a309d0_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a309d0_unused;

extern "C" float crt_tanf(float x);  // 1415a9942

extern "C" char DAT_1419a26d0[];

extern "C" float sub_140a309d0(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, unsigned int logId /* src: GUESS (medium) */, Opaque_140a309d0_unused* unused /* src: GUESS (low) */, float degrees /* src: GUESS (high) */) {
    float radians = degrees * 0.017453292f;  // src: GUESS (high) degrees-to-radians factor
    __m128 absMask = _mm_and_ps(_mm_set_ss(radians), _mm_castsi128_ps(_mm_set1_epi32(0x7FFFFFFF)));  // src: GUESS (medium) |x| via sign-bit mask
    float absRadians = _mm_cvtss_f32(absMask);  // src: GUESS (medium) absolute value of radians
    if (absRadians < 263.0f)
        return crt_tanf(radians);
    // out of range: report through the object's vfunc at +0x10, then return 0
    self->PostErrorToLogger_2(str_ArgumentForCosOutOfRange, logId, 2);
    return 0.0f;
}
