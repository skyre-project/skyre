// name: StaticInit_InitGlobals_1793af0  // src: GUESS (confidence: low) (calls two init helpers on three fixed globals in sequence, tail-returns last result)
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void BSTArray_BSFixedString_dtor(char** self);  // 1401c6510
extern "C" long long BSTArray_dtor_2bbc0(void* self);  // 14062bbc0
extern "C" char DAT_14322fff0[];
extern "C" char DAT_14322ffd8[];
extern "C" char DAT_14322ffc0[];
// Registers three global objects via sub_1401c6510 / sub_14062bbc0 and tail-returns the last result.
extern "C" long long sub_141793af0() {
    BSTArray_BSFixedString_dtor((char**)g_ProcessPendingStateTransition_BSTArrayHeapAllocator_3);
    BSTArray_dtor_2bbc0(g_ProcessPendingStateTransition_BSTArrayHeapAllocator_2);
    return BSTArray_dtor_2bbc0(g_ProcessPendingStateTransition_BSTArrayHeapAllocator);
}
