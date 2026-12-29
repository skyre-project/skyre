// name: FixedString_NoMoreVariables_Init  // src: EXE (constructs the BSFixedString at 14326fb48 from "$-NoMoreVariables-$")
// Calls sub_140eb0f90 on $-NoMoreVariables-$ then registers dtor_1417b0710 via atexit (tail call).
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char DAT_14326fb48[];
extern "C" char DAT_141a06368[];
extern "C" void dtor_1417b0710(void);

extern "C" int sub_1400ddda0(void) {
  try {
    BSFixedString_ctor_b0f90((char**)g_strNoMoreVariables, str_NoMoreVariables);
  } catch (...) {
    throw;
  }
  return crt_atexit(dtor_1417b0710);
}
