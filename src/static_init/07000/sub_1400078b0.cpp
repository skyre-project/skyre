// name: StaticInit_NamedRecordMap_14369ad10  // src: GUESS (confidence: high) (allocates the head node of the global std::map behind GetOrCreateNamedRecord and FindHandleByName, registers its destructor)
// sub_1400078b0 -- static-initializer thunk: DAT_14369ad10 = sub_140111580(); atexit(dtor).
// Template family (src/e1b/tricks.md #1, 1-arg store variant). VA 0x1400078b0, size 32.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void* std_Tree_Buyheadnode(void);  // 140111580
extern "C" void sub_14173ba60(void);
extern "C" void* DAT_14369ad10;

extern "C" void sub_1400078b0(void) {
  g_pNode_2 = std_Tree_Buyheadnode();
  atexit((void (*)(void))sub_14173ba60);
}
