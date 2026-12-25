// name: ReleaseStaticInitBlock  // src: GUESS (confidence: low) (calls sub_140110680 then sized-frees global DAT_14369ad10 0x48 bytes; teardown shape only)
// sub_140110710 -- free-after-init reset thunk (e24b family C, tricks.md #3).
// sub_140110680(); then free(DAT_14369ad10, 0x48) tail-jumped to the sized-delete target.
#include "global_names.h"  // global names
extern "C" void std_Tree_clear_10680(void);  // 140110680
extern "C" void* DAT_14369ad10;
extern "C" void operator_delete_sized(void* p, unsigned long long n);  // 1415a743c

extern "C" void sub_140110710(void) {
  std_Tree_clear_10680();
  operator_delete_sized(g_pNode_2, 0x48);
}
