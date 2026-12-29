#include "global_names.h"
// name: StaticInit_BSFixedString_1431eca50  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_14178ceb0; no other use in our code)
// sub_140087160 (49 bytes): compiler-generated static-initializer thunk: runs the string-object ctor
// sub_140eb0f90(&global, literal) on the global at 0x1431eca50 and atexit()s the destructor stub.
// -2 EH frame in retail, modelled with a rethrowing try.
extern "C" {
void BSFixedString_ctor_b0f90(void* dst, const char* src);
extern char DAT_1431eca50[];
extern const char DAT_141b58020[];
void dtor_14178ceb0();
int atexit(void (*)());
}

extern "C" void sub_140087160()
{
    try { BSFixedString_ctor_b0f90(DAT_1431eca50, str_Empty_19); } catch (...) { throw; }
    atexit(dtor_14178ceb0);
}
