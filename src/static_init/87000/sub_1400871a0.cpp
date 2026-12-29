#include "global_names.h"
// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 1431eca60 from "self")
// sub_1400871a0 (49 bytes): compiler-generated static-initializer thunk: runs the string-object ctor
// sub_140eb0f90(&global, literal) on the global at 0x1431eca60 and atexit()s the destructor stub.
// -2 EH frame in retail, modelled with a rethrowing try.
extern "C" {
void BSFixedString_ctor_b0f90(void* dst, const char* src);
extern char DAT_1431eca60[];
extern const char DAT_1417f4a78[];
void dtor_14178cec0();
int atexit(void (*)());
}

extern "C" void sub_1400871a0()
{
    try { BSFixedString_ctor_b0f90(DAT_1431eca60, str_self); } catch (...) { throw; }
    atexit(dtor_14178cec0);
}
