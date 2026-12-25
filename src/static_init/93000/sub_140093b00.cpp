// name: FixedString_CrimeGoldViolent_Init  // src: EXE (constructs the BSFixedString at 143211ae0 from "CrimeGoldViolent")
// sub_%(h)s (SkyrimSE.exe 1.7.104.0, %(size)s bytes): compiler-generated static-initializer thunk.
// Named-global init: sub_140eb0f90(&global @ 0x143211ae0, "CrimeGoldViolent"), then atexit() of the destructor stub.
// The call carries a -2 EH state frame in retail, modelled with a rethrowing try.
#include "global_names.h"  // global names
extern "C" {
void BSFixedString_ctor_b0f90(void* obj, const char* name);
extern char DAT_143211ae0[];
void dtor_141792770();
int atexit(void (*)());
}

extern "C" void sub_140093b00()
{
    try { BSFixedString_ctor_b0f90(CrimeGoldViolentTag, "CrimeGoldViolent"); } catch (...) { throw; }
    atexit(dtor_141792770);
}
