// name: ResetAndFreeStaticBlock  // src: GUESS (confidence: low) (calls sub_140113b70 then frees global DAT_14369ad38 with size 0x48; static-init folder cleanup)
// sub_140113be0 -- free-after-init reset thunk (e24b family C, tricks.md #3).
// sub_140113b70(); then free(DAT_14369ad38, 0x48) tail-jumped to the sized-delete target.
#include "global_names.h"  // global names
extern "C" void std_Tree_clear_13b70(void);  // 140113b70
extern "C" void* DAT_14369ad38;
extern "C" void operator_delete_sized(void* p, unsigned long long n);  // 1415a743c

extern "C" void sub_140113be0(void) {
  std_Tree_clear_13b70();
  operator_delete_sized(g_pNode_3, 0x48);
}
