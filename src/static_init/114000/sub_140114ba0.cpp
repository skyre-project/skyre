// name: StringInternMap::StringInternMap  // src: GUESS (confidence: high) (gives the global std::map of interned strings at 14369ad38 its head node)
// sub_140114ba0 -- DAT_g = ctor(); global-slot store (e24b family L, tricks.md #4).
#include "global_names.h"  // global names
extern "C" void* CreateSentinelListNode(void);  // 1401150f0
extern "C" void* DAT_14369ad38;

extern "C" void sub_140114ba0(void) {
  g_pNode_3 = CreateSentinelListNode();
}
