// name: FixedString_param2_Init  // src: EXE (constructs the BSFixedString at 1433d39c8 from "param2")
// Static-init thunk: runs sub_140eb0f90 on a global with "param2", then atexit(dtor_1417c07e0).
#include "global_names.h"  // global names
namespace {
}
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char DAT_1433d39c8[];
extern "C" void dtor_1417c07e0(void);

extern "C" int sub_1400fe5c0(void) {
  try {
    BSFixedString_ctor_b0f90(reinterpret_cast<char**>(g_strparam2), "param2");
  } catch (...) {
    throw;
  }
  return crt_atexit(dtor_1417c07e0);
}
