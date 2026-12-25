// name: InitStaticSingleton  // src: GUESS (confidence: low) (zeroes two globals, stores ctor result in first, returns its address; no named callers)
// sub_1401147e0 -- zero pair of slots, DAT_g = ctor(); return &DAT_g (e24b family M, tricks.md #5).
#include "global_names.h"  // global names
extern "C" void* CreateSentinelListNode(void);  // 1401150f0
extern "C" void* DAT_14369ad38;
extern "C" void* DAT_14369ad40;

extern "C" void** sub_1401147e0(void) {
  g_pNode_3 = 0;
  g_std_Tree_clear_13b70_ptr = 0;
  g_pNode_3 = CreateSentinelListNode();
  return (void**)&g_pNode_3;
}
