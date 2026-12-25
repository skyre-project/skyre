// name: _GLOBAL__sub_I_91000  // src: GUESS (confidence: medium) (compiler static-init thunk; constructs two globals then atexit-registers their dtor)
// sub_1400916b0 (SkyrimSE.exe 1.7.104.0, 55 bytes): compiler-generated static-initializer thunk.
// Runs the constructors of two adjacent file-scope objects at 0x143204da0 and 0x143204db0, then
// atexit()s the combined destructor stub at 0x141790e30.
#include "global_names.h"  // global names
extern "C" {
void BSTArrayHeapAllocator_ctor(void* self);        // ctor of object @ 0x143204da0
void BSTArrayBase_ctor(void* self);        // ctor of object @ 0x143204db0
extern char DAT_143204da0[];
extern char DAT_143204db0[];
void dtor_141790e30();
int atexit(void (*)());
}

extern "C" void sub_1400916b0()
{
    try { BSTArrayHeapAllocator_ctor(g_StaticInit_ScopedSetup_BSTArrayHeapAllocator); } catch (...) { throw; }
    try { BSTArrayBase_ctor(g_LoginMenu_loginMenu_Call_BSTArrayBase); } catch (...) { throw; }
    atexit(dtor_141790e30);
}
