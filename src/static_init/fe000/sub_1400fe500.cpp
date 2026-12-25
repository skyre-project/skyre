// name: FixedString_param10_Init  // src: EXE (constructs the BSFixedString at 1433d3a08 from "param10")
// sub_1400fe500: call sub_140eb0f90(&DAT_1433d3a08, "param10") then tail-call atexit(dtor_1417c07b0)
#include "global_names.h"  // global names
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c07b0(void);
extern "C" char DAT_1433d3a08[];

extern "C" int sub_1400fe500() {
  try {
    BSFixedString_ctor_b0f90((char**)g_strparam10, "param10");
  } catch (...) {
    throw;
  }
  return crt_atexit(dtor_1417c07b0);
}
