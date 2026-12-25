// name: FixedString_param9_Init  // src: EXE (constructs the BSFixedString at 1433d3a00 from "param9")
// sub_1400fe780: static-init thunk; registers dtor_1417c0850 via atexit after init of DAT_1433d3a00 ("param9").
#include "global_names.h"  // global names
extern "C" char DAT_1433d3a00[];
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c0850(void);

extern "C" int sub_1400fe780(void) {
  try {
    BSFixedString_ctor_b0f90((char**)g_strparam9, "param9");
    return crt_atexit(dtor_1417c0850);
  } catch (...) {
    throw;
  }
}
