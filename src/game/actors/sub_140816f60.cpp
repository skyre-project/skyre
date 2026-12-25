// name: ActorGlobal_Shutdown  // src: GUESS (confidence: low) (calls a helper on a global pointer with flag 1, then nulls that global and returns the result)
// sub_140816f60: call sub_1415a743c(DAT_1432543f0, 1), clear DAT_1432543f0, return result
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void* DAT_1432543f0;

extern "C" long long sub_140816f60() {
    s64 callResult = ((long long (*)(void*, int))operator_delete_sized)(pCombatDialogueManager, 1);  // src: GUESS (medium)
    pCombatDialogueManager = 0;
    return callResult;  // src: GUESS (low)
}
