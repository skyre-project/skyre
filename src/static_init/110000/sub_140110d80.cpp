// name: StaticInit_InitGlobalPairAndGetSlot  // src: GUESS (confidence: low) (zeroes two globals, stores sub_140111580 result in the first, returns its address)
// sub_140110d80 -- zero pair of slots, DAT_g = ctor(); return &DAT_g (e24b family M, tricks.md #5).
#include "global_names.h"  // global names
extern "C" void* std_Tree_Buyheadnode(void);  // 140111580
extern "C" void* DAT_14369ad10;
extern "C" void* DAT_14369ad18;

extern "C" void** sub_140110d80(void) {
  g_pNode_2 = 0;
  g_std_Tree_clear_10680_ptr = 0;
  g_pNode_2 = std_Tree_Buyheadnode();
  return (void**)&g_pNode_2;
}
