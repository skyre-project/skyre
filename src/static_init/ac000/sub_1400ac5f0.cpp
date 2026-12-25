// name: FixedString_m_alignWithGroundRotation_Init  // src: EXE (constructs the BSFixedString at 1432528f0 from "m_alignWithGroundRotation")
// sub_1400ac5f0 (SkyrimSE.exe 1.7.104.0, 49 bytes): compiler-generated static-initializer thunk.
// Constructs the global at 0x1432528f0 from the C string "m_alignWithGroundRotation" via sub_140eb0f90, then atexit()s the dtor stub at 0x1417a05f0.
// Template family: thunks differ only in the global, string and dtor addresses.
#include "global_names.h"  // global names
extern "C" {
void BSFixedString_ctor_b0f90(void* obj, const char* s);   // string-holder ctor
extern char DAT_1432528f0[];                    // global object
void dtor_1417a05f0();                       // atexit target
int atexit(void (*)());
}

extern "C" void sub_1400ac5f0()
{
    try { BSFixedString_ctor_b0f90(g_strMAlignWithGroundRotation, "m_alignWithGroundRotation"); } catch (...) { throw; }
    atexit(dtor_1417a05f0);
}
