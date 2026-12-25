// name: FixedString_Close_Init  // src: EXE (constructs the BSFixedString at 143255cb0 from "Close")
// sub_1400b4500 (SkyrimSE.exe 1.7.104.0, 49 bytes): compiler-generated static-initializer thunk.
// Constructs the global at 0x143255cb0 from the C string "Close" via sub_140eb0f90, then atexit()s the dtor stub at 0x1417a4c50.
// Template family: thunks differ only in the global, string and dtor addresses.
#include "global_names.h"  // global names
extern "C" {
void BSFixedString_ctor_b0f90(void* obj, const char* s);   // string-holder ctor
extern char DAT_143255cb0[];                    // global object
void dtor_1417a4c50();                          // atexit target
int atexit(void (*)());
}

extern "C" void sub_1400b4500()
{
    try { BSFixedString_ctor_b0f90(g_strClose, "Close"); } catch (...) { throw; }
    atexit(dtor_1417a4c50);
}
