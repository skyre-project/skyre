// name: FixedString_bLegCastResults_Init  // src: EXE (constructs the BSFixedString at 1432047d0 from "bLegCastResults")
// sub_140090280 (SkyrimSE.exe 1.7.104.0, 49 bytes): compiler-generated static-initializer thunk.
// Constructs the named object at 0x1432047d0 from a string literal (@ 0x1418e9ae8) via
// sub_140eb0f90, then atexit()s the destructor stub at 0x141790210.
#include "global_names.h"  // global names
extern "C" {
void BSFixedString_ctor_b0f90(void* self, const char* name);
extern char DAT_1432047d0[];
extern char str_1418e9ae8[];
void dtor_141790210();
int atexit(void (*)());
}
extern "C" void sub_140090280()
{
    try { BSFixedString_ctor_b0f90(g_strbLegCastResults, str_bLegCastResults); } catch (...) { throw; }
    atexit(dtor_141790210);
}
