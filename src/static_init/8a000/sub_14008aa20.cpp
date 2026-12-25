// name: InitCopyGlobalDword  // src: GUESS (confidence: low) (CRT XCU initialiser that copies one 32-bit global into another; no callers or class context)
// sub_14008aa20 -- .CRT$XCU static initialiser, written from the original\'s instructions
// (instruction-level translation; registers are locals, X16 = an xmm register)
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" char DAT_1420b3330[];
extern "C" char DAT_1431f4df8[];

extern "C" unsigned long long sub_14008aa20() {
    u64 rax = 0;
    rax = (unsigned int)(*(unsigned int*)g_BGSTerrainManager_Update_index);
    *(unsigned int*)g_BGSTerrainManager_Update_int_2 = (unsigned int)rax;
    return rax;
}
