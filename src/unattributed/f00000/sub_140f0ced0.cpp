// name: DetectCPUFeatureLevel  // src: GUESS (confidence: medium) (runs CPUID leaves 0x80000000, 0x80000001 and 1, caches the registers, then sets a feature-level glob)
// sub_140f0ced0: CPUID feature detection; caches leaf results and sets feature level in DAT_14331da08.
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned char DAT_14331da0c;
extern "C" unsigned int DAT_14331da08;
extern "C" unsigned int DAT_14331da10;
extern "C" unsigned int DAT_14331da14;
extern "C" unsigned int DAT_14331da18;
extern "C" unsigned int DAT_14331da1c;

extern "C" void sub_140f0ced0() {
    int cpuid_regs[4];  // src: GUESS (high) (filled by __cpuidex as eax, ebx, ecx, edx)
    g_DetectCPUFeatureLevel_flag = 1;
    __cpuidex(cpuid_regs, 0x80000000, 0);
    g_DetectCPUFeatureLevel_int = (unsigned)cpuid_regs[0];
    g_DetectCPUFeatureLevel_int_2 = (unsigned)cpuid_regs[1];
    g_DetectCPUFeatureLevel_int_3 = (unsigned)cpuid_regs[2];
    g_DetectCPUFeatureLevel_int_4 = (unsigned)cpuid_regs[3];
    if ((unsigned)cpuid_regs[0] >= 0x80000001u) {
        // extended leaf 0x80000001 is present
        __cpuidex(cpuid_regs, 0x80000001, 0);
        g_DetectCPUFeatureLevel_int = (unsigned)cpuid_regs[0];
        g_DetectCPUFeatureLevel_int_2 = (unsigned)cpuid_regs[1];
        g_DetectCPUFeatureLevel_int_3 = (unsigned)cpuid_regs[2];
        g_DetectCPUFeatureLevel_int_4 = (unsigned)cpuid_regs[3];
        if (cpuid_regs[3] < 0) {
            g_DetectCPUFeatureLevel_index = 6;
            return;
        }
    }
    __cpuidex(cpuid_regs, 1, 0);
    g_DetectCPUFeatureLevel_int = (unsigned)cpuid_regs[0];
    g_DetectCPUFeatureLevel_int_2 = (unsigned)cpuid_regs[1];
    g_DetectCPUFeatureLevel_int_3 = (unsigned)cpuid_regs[2];
    g_DetectCPUFeatureLevel_int_4 = (unsigned)cpuid_regs[3];
    unsigned edx = (unsigned)cpuid_regs[3];  // src: GUESS (medium) (leaf 1 edx feature bits)
    if (edx & 0x800000u) {
        if (edx & 0x8000u) {
            g_DetectCPUFeatureLevel_index = 4;
            if (edx & 0x2000000u)
                g_DetectCPUFeatureLevel_index = 5;
        } else {
            g_DetectCPUFeatureLevel_index = 2;
        }
    } else {
        g_DetectCPUFeatureLevel_index = (edx & 0x8000u | 0x4000u) >> 14;
    }
}
