// name: _GLOBAL__sub_I_8c0f0  // src: GUESS (confidence: medium) (runs two file-scope object ctors in sequence, then atexit-registers their dtor stub)
// sub_14008c0f0 (SkyrimSE.exe 1.7.104.0, 55 bytes): compiler-generated static-initializer thunk.
// Runs the constructors of the two adjacent file-scope objects at 0x143204058 and 0x143204068, then
// atexit()s the combined destructor stub at 0x14178ee50.
#include "global_names.h"  // global names
extern "C" {
void BSTArrayHeapAllocator_ctor(void* self);        // ctor of object @ 0x143204058
void BSTArrayBase_ctor(void* self);        // ctor of object @ 0x143204068
extern char DAT_143204058[];
extern char DAT_143204068[];
void dtor_14178ee50();
int atexit(void (*)());
}

extern "C" void sub_14008c0f0()
{
    try { BSTArrayHeapAllocator_ctor(g_ShutdownGlobalHolder_BSTArrayHeapAllocator); } catch (...) { throw; }
    try { BSTArrayBase_ctor(g_ShutdownGlobalHolder_BSTArrayBase); } catch (...) { throw; }
    atexit(dtor_14178ee50);
}
