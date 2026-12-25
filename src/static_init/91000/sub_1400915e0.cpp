// name: AllocateStaticTypeId  // src: GUESS (confidence: low) (XCU initialiser reads a global counter, stores it to a second global, then increments the counter)
// sub_1400915e0 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" char DAT_143204988[];
extern "C" char DAT_1432049a0[];

extern "C" unsigned long long sub_1400915e0() {
    u64 rax = 0;
    rax = (unsigned int)(*(unsigned int*)g_InitCollisionPairDispatchTable_int);
    *(unsigned int*)g_InitCollisionPairDispatchTable_index = (unsigned int)rax;
    rax = (unsigned int)((unsigned int)rax + 1);
    *(unsigned int*)g_InitCollisionPairDispatchTable_int = (unsigned int)rax;
    return rax;
}
