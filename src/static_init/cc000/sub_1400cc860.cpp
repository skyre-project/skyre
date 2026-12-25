// name: InitStaticFloatRatio  // src: GUESS (confidence: low) (loads float global, divides by second float global, stores quotient to third; no class context)
// sub_1400cc860 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "skd_ints.h"
#include "global_names.h"  // global names
union X16 { float f[4]; double d[2]; unsigned int u[4]; unsigned long long q[2]; };
extern "C" char DAT_141b5be28[];
extern "C" char DAT_1420be160[];
extern "C" char DAT_14325bb84[];

extern "C" unsigned long long sub_1400cc860() {
    u64 rax = 0;
    X16 xmm0 = {};
    xmm0 = X16{};
    xmm0.f[0] = *(float*)kFloat_1_copy10;
    xmm0.f[0] = xmm0.f[0] / *(float*)hkbRagdollDriver_m_fPhysicsToAnimationScaleS;
    *(float*)hkbRagdollDriver_m_fAnimationToPhysicsScaleS = xmm0.f[0];
    return rax;
}
