// name: FixedString_IsAttacking_Init  // src: EXE (constructs the BSFixedString at 143252908 from "IsAttacking")
// sub_1400ac720 (SkyrimSE.exe 1.7.104.0, 49 bytes): compiler-generated static-initializer thunk.
// Constructs the global at 0x143252908 from the C string "IsAttacking" via sub_140eb0f90, then atexit()s the dtor stub at 0x1417a0670.
// Template family: thunks differ only in the global, string and dtor addresses.
#include "global_names.h"  // global names
extern "C" {
void BSFixedString_ctor_b0f90(void* obj, const char* s);   // string-holder ctor
extern char DAT_143252908[];                    // global object
void dtor_1417a0670();                       // atexit target
int atexit(void (*)());
}

extern "C" void sub_1400ac720()
{
    try { BSFixedString_ctor_b0f90(g_strIsAttacking, "IsAttacking"); } catch (...) { throw; }
    atexit(dtor_1417a0670);
}
