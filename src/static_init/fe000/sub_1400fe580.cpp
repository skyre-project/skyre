// name: FixedString_param1_Init  // src: EXE (constructs the BSFixedString at 1433d39c0 from "param1")
// sub_1400fe580: static initializer thunk; calls sub_140eb0f90(&DAT_1433d39c0,"param1") then atexit(dtor_1417c07d0).
#include "global_names.h"  // global names
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char DAT_1433d39c0[];
extern "C" void dtor_1417c07d0(void);

extern "C" int sub_1400fe580(void) {
  try {
    BSFixedString_ctor_b0f90((char**)g_strparam1, "param1");
  } catch (...) {
    throw;
  }
  return crt_atexit(dtor_1417c07d0);
}
