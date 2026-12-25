// name: FixedString_empty_stack_Init  // src: EXE (constructs the BSFixedString at 1433d3818 from "<empty stack>")
// sub_1400fe000 -- static-initializer thunk: run one global's init helper with its
// (object, descriptor) pair, then register the global's atexit destructor.
// Template family (tricks.md #1).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, void* desc);  // 140eb0f90
extern "C" char DAT_1433d3818[];
extern "C" char desc_141b23b00[];
extern "C" void dtor_1417c0590(void);

extern "C" void sub_1400fe000(void) {
  BSFixedString_ctor_b0f90(g_strEmptyStack, desc_141b23b00);
  atexit((void(*)(void))dtor_1417c0590);
}
