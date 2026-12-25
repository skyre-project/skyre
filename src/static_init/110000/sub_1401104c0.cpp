// name: NamedRecordMap::~NamedRecordMap  // src: GUESS (confidence: high) (clears the global std::map at 14369ad10 and frees its head node)
// sub_1401104c0 -- free-after-init reset thunk (e24b family C, tricks.md #3).
// sub_140110680(); then free(DAT_14369ad10, 0x48) tail-jumped to the sized-delete target.
#include "global_names.h"  // global names
extern "C" void std_Tree_clear_10680(void);  // 140110680
extern "C" void* DAT_14369ad10;
extern "C" void operator_delete_sized(void* p, unsigned long long n);  // 1415a743c

extern "C" void sub_1401104c0(void) {
  std_Tree_clear_10680();
  operator_delete_sized(g_pNode_2, 0x48);
}
