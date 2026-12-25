// name: FixedString_bPageFlipping_Init  // src: EXE (constructs the BSFixedString at 143255cc8 from "bPageFlipping")
// sub_1400b45c0 (SkyrimSE.exe 1.7.104.0, 49 bytes): compiler-generated static-initializer thunk.
// Constructs the global at 0x143255cc8 from the C string "bPageFlipping" via sub_140eb0f90, then atexit()s the dtor stub at 0x1417a4c80.
// Template family: thunks differ only in the global, string and dtor addresses.
#include "global_names.h"  // global names
extern "C" {
void BSFixedString_ctor_b0f90(void* obj, const char* s);   // string-holder ctor
extern char DAT_143255cc8[];                    // global object
void dtor_1417a4c80();                          // atexit target
int atexit(void (*)());
}

extern "C" void sub_1400b45c0()
{
    try { BSFixedString_ctor_b0f90(g_strbPageFlipping, "bPageFlipping"); } catch (...) { throw; }
    atexit(dtor_1417a4c80);
}
