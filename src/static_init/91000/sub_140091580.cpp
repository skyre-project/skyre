// name: AllocateSequentialIndex  // src: GUESS (confidence: low) (reads a global counter, stores the old value to a second global, increments the counter, returns the)
// sub_140091580 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" char DAT_143204988[];
extern "C" char DAT_1432049a8[];

extern "C" unsigned long long sub_140091580() {
    u64 rax = 0;
    rax = (unsigned int)(*(unsigned int*)g_InitCollisionPairDispatchTable_int);
    *(unsigned int*)g_InitCollisionPairDispatchTable_index_3 = (unsigned int)rax;
    rax = (unsigned int)((unsigned int)rax + 1);
    *(unsigned int*)g_InitCollisionPairDispatchTable_int = (unsigned int)rax;
    return rax;
}
