// name: AllocateSequentialStaticID  // src: GUESS (confidence: low) (reads a global counter, stores it to another global, increments and writes back; a .CRT$XCU initiali)
// sub_140091540 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" char DAT_143204988[];
extern "C" char DAT_1432049b4[];

extern "C" unsigned long long sub_140091540() {
    u64 rax = 0;
    rax = (unsigned int)(*(unsigned int*)g_InitCollisionPairDispatchTable_int);
    *(unsigned int*)g_InitCollisionPairDispatchTable_index_6 = (unsigned int)rax;
    rax = (unsigned int)((unsigned int)rax + 1);
    *(unsigned int*)g_InitCollisionPairDispatchTable_int = (unsigned int)rax;
    return rax;
}
