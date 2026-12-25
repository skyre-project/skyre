// name: FixedString_font_Init  // src: EXE (constructs the BSFixedString at 143257fb8 from "</font>")
// sub_1400b9960 (SkyrimSE.exe 1.7.104.0, 49 bytes): compiler-generated static-initializer thunk.
// Constructs the global at 0x143257fb8 from the C string "</font>" via sub_140eb0f90, then atexit()s the dtor stub at 0x1417a74b0.
// Template family: thunks differ only in the global, string and dtor addresses.
#include "global_names.h"  // global names
extern "C" {
void BSFixedString_ctor_b0f90(void* obj, const char* s);   // string-holder ctor
extern char DAT_143257fb8[];                    // global object
void dtor_1417a74b0();                          // atexit target
int atexit(void (*)());
}

extern "C" void sub_1400b9960()
{
    try { BSFixedString_ctor_b0f90(g_strFont, "</font>"); } catch (...) { throw; }
    atexit(dtor_1417a74b0);
}
