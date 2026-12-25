// name: NiPoint3::Normalize  // src: GUESS (confidence: medium) (normalises a 3-float vector in place via table sqrt; called from projectile code)
// sub_1407ece60: normalise a 3-float vector in place with the table square root (DAT_14331d980, the idiom of
// sub_140697030): len2 = (x*x + y*y) + z*z; inv = len2 bits == 0 ? 0 : 1.0 / tableSqrt(len2); v *= inv.
// Callers: GrenadeProjectile sub_1407ec990, MissileProjectile sub_1407f2c00. Written from the retail asm (gaps3,
// 2026-11-22); retail executed it in a recorded session (coverage).
#include "global_names.h"  // global names
extern "C" float DAT_141b5be28;  // 1.0f
extern "C" unsigned* DAT_14331d980;

extern "C" void sub_1407ece60(float* v /* src: GUESS (medium) */) {
    float x = v[0];  // src: GUESS (medium) x component
    float y = v[1];  // src: GUESS (medium) y component
    float z = v[2];  // src: GUESS (medium) z component
    union {
        float f;
        unsigned u;
    } len2;  // src: GUESS (medium) squared length, viewed as raw bits too
    float inv = 0.0f;  // src: GUESS (medium) 1/length, or 0 for a zero vector
    len2.f = (x * x + y * y) + z * z;
    if (len2.u != 0) {
        unsigned bits = len2.u;  // src: GUESS (medium) raw IEEE bits of len2
        unsigned mant = bits & 0x7FFFFF;  // src: GUESS (medium) mantissa field
        unsigned idx = mant | 0x800000;  // src: GUESS (low) table index base
        unsigned exp = (unsigned short)(bits >> 23);  // src: GUESS (medium) biased exponent field
        // Odd/even exponent selects the mantissa window before the table lookup.
        if ((((unsigned char)exp - 1) & 1) == 0)
            idx = mant;
        len2.u = ((((exp << 22) - 0x1FC00000u) & 0xFF800000u) + 0x3F800000u) | NiPoint3_ms_pSqrtTable[(unsigned long long)idx >> 16];
        inv = kFloat_1_copy10 / len2.f;
    }
    v[0] = x * inv;
    v[1] = y * inv;
    v[2] = z * inv;
}
