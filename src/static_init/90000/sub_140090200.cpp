// name: FixedString_FootIKEnable_Init  // src: EXE (constructs the BSFixedString at 1432047c8 from "FootIKEnable")
// sub_140090200 (SkyrimSE.exe 1.7.104.0, 49 bytes): compiler-generated static-initializer thunk.
// Constructs the named object at 0x1432047c8 from a string literal (@ 0x1418e9ad8) via
// sub_140eb0f90, then atexit()s the destructor stub at 0x1417901f0.
#include "global_names.h"  // global names
extern "C" {
void BSFixedString_ctor_b0f90(void* self, const char* name);
extern char DAT_1432047c8[];
extern char str_1418e9ad8[];
void dtor_1417901f0();
int atexit(void (*)());
}
extern "C" void sub_140090200()
{
    try { BSFixedString_ctor_b0f90(g_strFootIKEnable, str_FootIKEnable); } catch (...) { throw; }
    atexit(dtor_1417901f0);
}
