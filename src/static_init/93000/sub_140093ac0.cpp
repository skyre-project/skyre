// name: FixedString_CrimeGold_Init  // src: EXE (constructs the BSFixedString at 143211ad8 from "CrimeGold")
// sub_%(h)s (SkyrimSE.exe 1.7.104.0, %(size)s bytes): compiler-generated static-initializer thunk.
// Named-global init: sub_140eb0f90(&global @ 0x143211ad8, "CrimeGold"), then atexit() of the destructor stub.
// The call carries a -2 EH state frame in retail, modelled with a rethrowing try.
#include "global_names.h"  // global names
extern "C" {
void BSFixedString_ctor_b0f90(void* obj, const char* name);
extern char DAT_143211ad8[];
void dtor_141792760();
int atexit(void (*)());
}

extern "C" void sub_140093ac0()
{
    try { BSFixedString_ctor_b0f90(CrimeGoldTag, "CrimeGold"); } catch (...) { throw; }
    atexit(dtor_141792760);
}
