#include "global_names.h"
// name: StaticInit_Char5F_RegisterDtor  // src: GUESS (confidence: medium) (calls init helper with 0x5f and descriptor, then registers dtor via atexit)
// sub_1400818c0: compiler-generated static-initializer thunk: init helper with (char 0x5f, descriptor), then atexit(dtor).
// VA 0x1400818c0, 44 bytes.
extern "C" {
void IFormFactory_RegisterFormFactory(char c, const void* desc);
int  crt_atexit(void (*)());   // atexit
void dtor_14178adc0();
extern const char DAT_1420b0e98[];
}

extern "C" void sub_1400818c0()
{
    try { IFormFactory_RegisterFormFactory(0x5f, g_ActorValueFormFactory); } catch (...) { throw; }
    crt_atexit(dtor_14178adc0);
}
