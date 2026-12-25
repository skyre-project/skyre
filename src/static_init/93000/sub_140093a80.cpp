// name: FixedString_CrimeGoldNonviolent_Init  // src: EXE (constructs the BSFixedString at 143211ae8 from "CrimeGoldNonviolent")
// sub_%(h)s (SkyrimSE.exe 1.7.104.0, %(size)s bytes): compiler-generated static-initializer thunk.
// Named-global init: sub_140eb0f90(&global @ 0x143211ae8, "CrimeGoldNonviolent"), then atexit() of the destructor stub.
// The call carries a -2 EH state frame in retail, modelled with a rethrowing try.
#include "global_names.h"  // global names
extern "C" {
void BSFixedString_ctor_b0f90(void* obj, const char* name);
extern char DAT_143211ae8[];
void dtor_141792750();
int atexit(void (*)());
}

extern "C" void sub_140093a80()
{
    try { BSFixedString_ctor_b0f90(CrimeGoldNonviolentTag, "CrimeGoldNonviolent"); } catch (...) { throw; }
    atexit(dtor_141792750);
}
