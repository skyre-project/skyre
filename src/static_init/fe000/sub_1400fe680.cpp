// name: FixedString_param5_Init  // src: EXE (constructs the BSFixedString at 1433d39e0 from "param5")
// sub_1400fe680: static-init thunk, init DAT_1433d39e0 with "param5" then atexit(dtor_1417c0810).
#include "global_names.h"  // global names
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c0810(void);
extern "C" char DAT_1433d39e0[];
extern "C" char str_141b26894[];

extern "C" int sub_1400fe680(void) {
  try {
    BSFixedString_ctor_b0f90((char**)g_strparam5, (const char*)str_141b26894);
  } catch (...) {
    throw;
  }
  return crt_atexit(dtor_1417c0810);
}
