// name: FixedString_empty_state_Init  // src: EXE (constructs the BSFixedString at 1433d39a0 from "<empty state>")
// sub_1400fe3c0 -- static initialiser: qword_1433D39A0 = BSFixedString("<empty state>") (used only in error text);
// registers the release at exit.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* out, const char* s);  // 140eb0f90
extern "C" void FixedString_empty_state_AtExit(void);  // 1417c0760
extern "C" char DAT_1433d39a0[];

extern "C" void sub_1400fe3c0(void) {
  try {
    BSFixedString_ctor_b0f90(g_strEmptyState, "<empty state>");
  } catch (...) {
    throw;
  }
  atexit(FixedString_empty_state_AtExit);
}
