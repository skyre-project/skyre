// name: FixedString_PitchOffset_Init  // src: EXE (constructs the BSFixedString at 143255ab8 from "PitchOffset")
// sub_1400b1d10 (SkyrimSE.exe 1.7.104.0, 49 bytes): compiler-generated static-initializer thunk for the
// "PitchOffset" combat-tuning setting: builds the setting-name object at 0x143255ab8 (sub_140eb0f90), then
// atexit()s the dtor stub 0x1417a3440.  try/catch(...){throw;} reproduces retail's -2 EH frame.
#include "global_names.h"  // global names
extern "C" {
void BSFixedString_ctor_b0f90(void* out, const char* s);
extern char DAT_143255ab8[];
extern char str_14196bd18[];
void dtor_1417a3440();
int atexit(void (*)());
}

extern "C" void sub_1400b1d10()
{
    try { BSFixedString_ctor_b0f90(g_strPitchOffset, str_PitchOffset); } catch (...) { throw; }
    atexit(dtor_1417a3440);
}
