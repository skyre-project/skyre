// name: BSJobs::`dynamic initializer for 'DefaultThreadPropertiesA''  // src: FO4_PDB (BSJobs::`dynamic initializer for 'DefaultThreadPropertiesA'', exact hash of the masked bytes, unique on both sides)
// sub_1400e4bd0 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" char DAT_1420ceaa0[];
extern "C" char DAT_1420ceac0[];
extern "C" char DAT_1420ceacc[];
extern "C" char DAT_1420cead8[];
extern "C" char DAT_1420ceae4[];
extern "C" char DAT_1420ceaf0[];
extern "C" char DAT_1420ceafc[];

extern "C" unsigned long long sub_1400e4bd0() {
    u64 rax = 0;
    rax = (unsigned int)(*(unsigned int*)DAT_1420ceaa0);
    *(unsigned int*)g_InitJobThreads_data = (unsigned int)rax;
    *(unsigned int*)DAT_1420ceacc = (unsigned int)rax;
    *(unsigned int*)DAT_1420cead8 = (unsigned int)rax;
    *(unsigned int*)DAT_1420ceae4 = (unsigned int)rax;
    *(unsigned int*)DAT_1420ceaf0 = (unsigned int)rax;
    *(unsigned int*)DAT_1420ceafc = (unsigned int)rax;
    return rax;
}
