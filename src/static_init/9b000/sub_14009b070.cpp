// name: FixedString_Timer_Init  // src: EXE (constructs the BSFixedString at 143230350 from "Timer")
// sub_14009b070: static-init thunk; registers "Timer" global init and atexit dtor 0x1417946b0
#include "global_names.h"  // global names
extern "C" char* DAT_143230350;
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417946b0(void);

extern "C" int sub_14009b070() {
  try {
    BSFixedString_ctor_b0f90(&g_strTimer, "Timer");
  } catch (...) {
    throw;
  }
  return crt_atexit(dtor_1417946b0);
}
