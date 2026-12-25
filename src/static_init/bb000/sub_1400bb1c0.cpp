// name: FixedString_font_Init  // src: EXE (constructs the BSFixedString at 1432581a0 from "</font>")
// Static-initializer thunk (string-global form): constructs a global string object in place from a
// literal via sub_140eb0f90(&g, str), then queues its dtor via atexit.  try/catch(...){throw;}
// reproduces the retail -2 EH frame + NOP.
// VA 0x1400bb1c0, 49 bytes.
#include "global_names.h"  // global names
extern "C" void BSFixedString_ctor_b0f90(void* obj, const char* s);  // 140eb0f90
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void dtor_1417a81a0();
extern "C" char DAT_1432581a0[];
extern "C" const char str_1419783a0[];

extern "C" void sub_1400bb1c0() {
  try { BSFixedString_ctor_b0f90(g_strFont_2, str_1419783a0); } catch (...) { throw; }
  crt_atexit(dtor_1417a81a0);
}
