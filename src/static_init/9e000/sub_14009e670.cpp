// name: StaticInit_BSTArray_1432307a0  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_141796ed0 for exit; used by Main::DrawWorldStandard sub_140657c90)
// sub_14009e670 (SkyrimSE.exe 1.7.104.0, 55 bytes): compiler-generated static-initializer thunk.
// Runs the constructors of two adjacent file-scope objects at 0x1432307a0 and 0x1432307b0, then
// atexit()s the combined destructor stub at 0x141796ed0.
#include "global_names.h"  // global names
extern "C" {
void BSTArrayHeapAllocator_ctor(void* self);
void BSTArrayBase_ctor(void* self);
extern char DAT_1432307a0[];
extern char DAT_1432307b0[];
void dtor_141796ed0();
int atexit(void (*)());
}

extern "C" void sub_14009e670()
{
    try { BSTArrayHeapAllocator_ctor(g_Main_DrawWorld_Init_BSTArrayHeapAllocator); } catch (...) { throw; }
    try { BSTArrayBase_ctor(g_Main_DrawWorld_Init_BSTArrayBase); } catch (...) { throw; }
    atexit(dtor_141796ed0);
}
