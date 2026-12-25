// name: FixedString_m_worldFromModelFeedbackGain_Init  // src: EXE (constructs the BSFixedString at 143252910 from "m_worldFromModelFeedbackGain")
// sub_1400ac760 (SkyrimSE.exe 1.7.104.0, 49 bytes): compiler-generated static-initializer thunk.
// Constructs the global at 0x143252910 from the C string "m_worldFromModelFeedbackGain" via sub_140eb0f90, then atexit()s the dtor stub at 0x1417a0680.
// Template family: thunks differ only in the global, string and dtor addresses.
#include "global_names.h"  // global names
extern "C" {
void BSFixedString_ctor_b0f90(void* obj, const char* s);   // string-holder ctor
extern char DAT_143252910[];                    // global object
void dtor_1417a0680();                       // atexit target
int atexit(void (*)());
}

extern "C" void sub_1400ac760()
{
    try { BSFixedString_ctor_b0f90(g_strMWorldFromModelFeedbackGain, "m_worldFromModelFeedbackGain"); } catch (...) { throw; }
    atexit(dtor_1417a0680);
}
