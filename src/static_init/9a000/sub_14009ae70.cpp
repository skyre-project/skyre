// name: FixedString_Day_Init  // src: EXE (constructs the BSFixedString at 143230308 from "Day")
// sub_14009ae70: static init thunk, constructs "Day" into DAT_143230308 and registers its atexit dtor.
#include "global_names.h"  // global names
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char DAT_143230308[];
extern "C" void dtor_141794630(void);

extern "C" int sub_14009ae70(void) {
  try {
    BSFixedString_ctor_b0f90((char**)g_strDay, "Day");
  } catch (...) {
    throw;
  }
  return crt_atexit(dtor_141794630);
}
