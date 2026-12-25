// name: FixedString_PageBack_Init  // src: EXE (constructs the BSFixedString at 143255cc0 from "PageBack")
// sub_1400b4600 (SkyrimSE.exe 1.7.104.0, 49 bytes): compiler-generated static-initializer thunk.
// Constructs the global at 0x143255cc0 from the C string "PageBack" via sub_140eb0f90, then atexit()s the dtor stub at 0x1417a4c90.
// Template family: thunks differ only in the global, string and dtor addresses.
#include "global_names.h"  // global names
extern "C" {
void BSFixedString_ctor_b0f90(void* obj, const char* s);   // string-holder ctor
extern char DAT_143255cc0[];                    // global object
void dtor_1417a4c90();                          // atexit target
int atexit(void (*)());
}

extern "C" void sub_1400b4600()
{
    try { BSFixedString_ctor_b0f90(g_strPageBack, "PageBack"); } catch (...) { throw; }
    atexit(dtor_1417a4c90);
}
