// name: FixedString_None_Init  // src: EXE (constructs the BSFixedString at 1433d3a48 from "None")
// sub_1400fea40: static-init thunk; fills DAT_1433d3a48 with "None" and registers an atexit dtor.
#include "global_names.h"  // global names
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char DAT_1433d3a48[];
extern "C" void dtor_1417c0900(void);

extern "C" int sub_1400fea40(void) {
  try {
    BSFixedString_ctor_b0f90((char**)g_strNone_4, "None");
  } catch (...) {
    throw;
  }
  return crt_atexit(dtor_1417c0900);
}
