// name: FixedString_SkillMenuTransition_Init  // src: EXE (constructs the BSFixedString at 143258a10 from "SkillMenuTransition")
// sub_1400bd980 -- static-initializer thunk: try{ sub_140eb0f90(&DAT_143258a10, desc) }; atexit(dtor_1417a9b10).
// VA 0x1400bd980, size 49.  Template family m46d-ctor (EH -2 frame via try/catch(...){throw;}).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a9b10(void);
extern "C" char DAT_143258a10[];

extern "C" void sub_1400bd980(void) {
  try {
    BSFixedString_ctor_b0f90(g_strSkillMenuTransition, "SkillMenuTransition");
  } catch (...) {
    throw;
  }
  atexit((void (*)(void))dtor_1417a9b10);
}
