// name: NamedRecordMap::NamedRecordMap  // src: GUESS (confidence: high) (gives the global std::map at 14369ad10 its head node)
// sub_1401110b0 -- DAT_g = ctor(); global-slot store (e24b family L, tricks.md #4).
#include "global_names.h"  // global names
extern "C" void* std_Tree_Buyheadnode(void);  // 140111580
extern "C" void* DAT_14369ad10;

extern "C" void sub_1401110b0(void) {
  g_pNode_2 = std_Tree_Buyheadnode();
}
