// name: FixedString_m_errorOutTranslation_Init  // src: EXE (constructs the BSFixedString at 1432528f8 from "m_errorOutTranslation")
// sub_1400ac6a0 (SkyrimSE.exe 1.7.104.0, 49 bytes): compiler-generated static-initializer thunk.
// Constructs the global at 0x1432528f8 from the C string "m_errorOutTranslation" via sub_140eb0f90, then atexit()s the dtor stub at 0x1417a0650.
// Template family: thunks differ only in the global, string and dtor addresses.
#include "global_names.h"  // global names
extern "C" {
void BSFixedString_ctor_b0f90(void* obj, const char* s);   // string-holder ctor
extern char DAT_1432528f8[];                    // global object
void dtor_1417a0650();                       // atexit target
int atexit(void (*)());
}

extern "C" void sub_1400ac6a0()
{
    try { BSFixedString_ctor_b0f90(g_strMErrorOutTranslation, "m_errorOutTranslation"); } catch (...) { throw; }
    atexit(dtor_1417a0650);
}
