// name: FixedString_Hour_Init  // src: EXE (constructs the BSFixedString at 143230328 from "Hour")
// sub_14009aef0: one-time init that stores "Hour" into DAT_143230328, then registers dtor_141794650 via atexit.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void BSFixedString_Release_On_94650(void);  // 141794650
extern "C" char* DAT_143230328;
extern "C" char str_14190d4b4[];

extern "C" int sub_14009aef0() {
  try {
    BSFixedString_ctor_b0f90((char**)&g_strHour, str_14190d4b4);
  } catch (...) {
    throw;
  }
  return crt_atexit(BSFixedString_Release_On_94650);
}
