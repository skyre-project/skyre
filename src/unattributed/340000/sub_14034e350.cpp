// name: PurgeCellBuffers_Execute  // src: EXE (script command table entry 142086510 "PurgeCellBuffers": its execute function)
// sub_14034e350: passes the global pointer DAT_1432303b8 to sub_1401a1da0, returns 1.
#include "types/TES.h"
#include "global_names.h"  // global names
extern "C" TES* DAT_1432303b8;

extern "C" char sub_14034e350() {
    // sub_1401a1da0 is TES::PurgeBufferedCells per the known-names list
    g_tes->PurgeBufferedCells();
    return 1;
}
