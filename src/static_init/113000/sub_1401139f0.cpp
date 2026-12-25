// name: StaticInit_ReleaseGlobalBlock  // src: GUESS (confidence: low) (calls a teardown routine, then sized-frees a 0x48-byte global block; looks like an atexit-style stat)
// sub_1401139f0 -- free-after-init reset thunk (e24b family C, tricks.md #3).
// sub_140113b70(); then free(DAT_14369ad38, 0x48) tail-jumped to the sized-delete target.
#include "global_names.h"  // global names
extern "C" void std_Tree_clear_13b70(void);  // 140113b70
extern "C" void* DAT_14369ad38;
extern "C" void operator_delete_sized(void* p, unsigned long long n);  // 1415a743c

extern "C" void sub_1401139f0(void) {
  std_Tree_clear_13b70();
  operator_delete_sized(g_pNode_3, 0x48);
}
