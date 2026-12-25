// name: FixedString_Bool_Init  // src: EXE (constructs the BSFixedString at 1433d3a80 from "Bool")
// sub_1400fe8c0: static-init thunk; registers "Bool" type-info slot init and atexit dtor.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c08a0(void);
extern "C" char DAT_1433d3a80[];
extern "C" char DAT_1418c5008[];

extern "C" int sub_1400fe8c0() {
  try {
    BSFixedString_ctor_b0f90((char**)g_strBool, DAT_1418c5008);
  } catch (...) {
    throw;
  }
  return crt_atexit(dtor_1417c08a0);
}
