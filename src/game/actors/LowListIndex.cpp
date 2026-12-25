// LowListIndex: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LowListIndex.h
#include "types/LowListIndex.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" unsigned char DAT_143245519;
extern "C" unsigned int DAT_14324e9b8;
extern "C" unsigned int DAT_14324e9bc;
extern "C" unsigned int DAT_14324e9c0;
extern "C" void* DAT_14324e9c8;
extern "C" void* DAT_14324e9d0;

// sub_14077bb40  name: LowListIndex::Reset  // src: FO4_PDB (LowListIndex::Reset, exact hash of the masked bytes, unique on both sides)
// sub_14077bb40: reset rotation counter state, ResetEvent on hHandle and hEvent, clear init flag, return result
// static
int LowListIndex::Reset() {
    SKD_FN(14077bb40);
    if (LowListIndex_bTimeout) {
        if (g_ProcessLists_UpdateNonHighActors_int)
            g_ProcessLists_qword_2 = (BSTWrappingIndex_unsigned_int_LowListIndex_Wrapper + g_ProcessLists_qword_2) % g_ProcessLists_UpdateNonHighActors_int;
        else
            g_ProcessLists_qword_2 = 0;
    } else {
        BSTWrappingIndex_unsigned_int_LowListIndex_Wrapper = 0;
    }
    ResetEvent(LowListIndex_StartEvent);
    BOOL result = ResetEvent(LowListIndex_EndEvent);
    LowListIndex_bTimeout = 0;
    return result;
}
