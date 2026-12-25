// name: FixedString_param3_Init  // src: EXE (constructs the BSFixedString at 1433d39d0 from "param3")
// Registers dtor_1417c07f0 with atexit after initialising DAT_1433d39d0 from "param3".
#include "global_names.h"  // global names
extern "C" void dtor_1417c07f0(void);
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char DAT_1433d39d0[];

extern "C" int sub_1400fe600(void) {
  try {
    BSFixedString_ctor_b0f90((char**)g_strparam3, "param3");
  } catch (...) {
    throw;
  }
  return crt_atexit(dtor_1417c07f0);
}
