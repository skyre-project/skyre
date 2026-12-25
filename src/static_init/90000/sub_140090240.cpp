// name: FixedString_bIsSynced_Init  // src: EXE (constructs the BSFixedString at 1432047c0 from "bIsSynced")
// sub_140090240 (SkyrimSE.exe 1.7.104.0, 49 bytes): compiler-generated static-initializer thunk.
// Constructs the named object at 0x1432047c0 from a string literal (@ 0x141804388) via
// sub_140eb0f90, then atexit()s the destructor stub at 0x141790200.
#include "global_names.h"  // global names
extern "C" {
void BSFixedString_ctor_b0f90(void* self, const char* name);
extern char DAT_1432047c0[];
extern char str_141804388[];
void dtor_141790200();
int atexit(void (*)());
}
extern "C" void sub_140090240()
{
    try { BSFixedString_ctor_b0f90(g_strbIsSynced, str_141804388); } catch (...) { throw; }
    atexit(dtor_141790200);
}
