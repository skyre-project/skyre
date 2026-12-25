// name: CPU_DetectFeatures  // src: GUESS (confidence: medium) (cpuid leaves 0/1/7, xgetbv, writes feature globals)
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" int DAT_1420da470;
extern "C" int DAT_1420da474;
extern "C" long long DAT_1420da478;
extern "C" int DAT_14369a27c;
extern "C" long long sub_1415a80a8() {
    int regs[4];  // src: GUESS (high) (cpuid output buffer eax/ebx/ecx/edx)
    int leaf7Ebx = 0;  // src: GUESS (medium) (cpuid leaf 7 EBX, checked for AVX2-style bit 0x200)
    g_CPU_DetectFeatures_int_2 = 2;
    g_CPU_DetectFeatures_int = 1;
    __cpuidex(regs, 0, 0);
    int maxLeaf = regs[0];  // src: GUESS (high) (highest supported cpuid leaf)
    int ebx0 = regs[1];  // src: GUESS (high) (vendor string part)
    int ecx0 = regs[2];  // src: GUESS (high) (vendor string part)
    int edx0 = regs[3];  // src: GUESS (high) (vendor string part)
    // vendor string compare against "GenuineIntel"
    int vendorDiff = (ecx0 ^ 0x6c65746e) | (ebx0 ^ 0x756e6547);  // src: GUESS (medium) (nonzero when not "Genu...ntel" first halves)
    int edx0Copy = edx0;  // src: GUESS (medium) (kept for "ineI" vendor check)
    __cpuidex(regs, 1, 0);
    int eax1 = regs[0];  // src: GUESS (high) (family/model/stepping signature)
    int ecx1 = regs[2];  // src: GUESS (high) (feature flags ECX)
    int flags;  // src: GUESS (medium) (feature flag word merged with global)
    bool cond = false;
    if (!((edx0Copy ^ 0x49656e69) | vendorDiff)) {
        g_CPU_DetectFeatures_qword |= -1;
        unsigned sigMasked = (unsigned)eax1 & 0xfff3ff0u;  // src: GUESS (medium) (family/model bits of cpuid leaf 1)
        if (sigMasked == 0x106c0u || sigMasked == 0x20660u || sigMasked == 0x20670u) {
            cond = true;
        } else {
            unsigned modelIndex = sigMasked - 0x30650u;  // src: GUESS (low) (index into model bitmap)
            if (modelIndex <= 0x20u && ((0x100010001ULL >> modelIndex) & 1))
                cond = true;
        }
    }
    if (cond) {
        flags = g_CPU_DetectFeatures_int_3 | 1;
        g_CPU_DetectFeatures_int_3 |= 1;
    } else {
        flags = g_CPU_DetectFeatures_int_3;
    }
    if (maxLeaf >= 7) {
        __cpuidex(regs, 7, 0);
        leaf7Ebx = regs[1];
        if (leaf7Ebx & 0x200)
            g_CPU_DetectFeatures_int_3 = flags | 2;
    }
    if (ecx1 & 0x100000) {
        g_CPU_DetectFeatures_int = 2;
        g_CPU_DetectFeatures_int_2 = 6;
        if ((ecx1 & 0x8000000) && (ecx1 & 0x10000000)) {
            u64 xcr = _xgetbv(0);  // src: GUESS (high) (XCR0 state-enable bits)
            if ((xcr & 6) == 6) {
                int extFlags = g_CPU_DetectFeatures_int_2 | 8;  // src: GUESS (medium) (extended feature flag accumulator)
                g_CPU_DetectFeatures_int = 3;
                g_CPU_DetectFeatures_int_2 = extFlags;
                if (leaf7Ebx & 0x20) {
                    g_CPU_DetectFeatures_int = 5;
                    g_CPU_DetectFeatures_int_2 = extFlags | 0x20;
                }
            }
        }
    }
    return 0;
}
