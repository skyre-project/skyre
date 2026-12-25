// name: FixedString_SkillMenuIdle_Init  // src: EXE (constructs the BSFixedString at 143258a18 from "SkillMenuIdle")
// sub_1400bd940 -- static-initializer thunk: try{ sub_140eb0f90(&DAT_143258a18, desc) }; atexit(dtor_1417a9b00).
// VA 0x1400bd940, size 49.  Template family m46d-ctor (EH -2 frame via try/catch(...){throw;}).
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417a9b00(void);
extern "C" char DAT_143258a18[];

extern "C" void sub_1400bd940(void) {
  try {
    BSFixedString_ctor_b0f90(g_strSkillMenuIdle, "SkillMenuIdle");
  } catch (...) {
    throw;
  }
  atexit((void (*)(void))dtor_1417a9b00);
}
