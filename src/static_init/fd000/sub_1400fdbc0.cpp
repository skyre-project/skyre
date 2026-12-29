#include "global_names.h"
// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 1433d3748 from "self")
// sub_1400fdbc0: static-init thunk; registers "self" global ctor and tail-calls atexit(dtor_1417c0390).
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c0390(void);
extern "C" char DAT_1433d3748[];
extern "C" char DAT_1417f4a78[];

extern "C" int sub_1400fdbc0(void) {
  try {
    BSFixedString_ctor_b0f90((char**)DAT_1433d3748, str_self);
  } catch (...) {
    throw;
  }
  return crt_atexit(dtor_1417c0390);
}
