#include "global_names.h"
// name: FixedString_conditional_Init  // src: EXE (constructs the BSFixedString at 1431eca68 from "conditional")
// sub_140087220 (49 bytes): compiler-generated static-initializer thunk: runs the string-object ctor
// sub_140eb0f90(&global, literal) on the global at 0x1431eca68 and atexit()s the destructor stub.
// -2 EH frame in retail, modelled with a rethrowing try.
extern "C" {
void BSFixedString_ctor_b0f90(void* dst, const char* src);
extern char DAT_1431eca68[];
extern const char DAT_1418368d8[];
void dtor_14178cee0();
int atexit(void (*)());
}

extern "C" void sub_140087220()
{
    try { BSFixedString_ctor_b0f90(DAT_1431eca68, str_conditional); } catch (...) { throw; }
    atexit(dtor_14178cee0);
}
