// name: StaticInit_LoginMenu_BSTArray_143204db8  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_141790de0 for exit; used by LoginMenu_ResetGlobals sub_14057c860)
// sub_140091670 (SkyrimSE.exe 1.7.104.0, 55 bytes): compiler-generated static-initializer thunk.
// Runs the constructors of two adjacent file-scope objects at 0x143204db8 and 0x143204dc8, then
// atexit()s the combined destructor stub at 0x141790de0.
#include "global_names.h"  // global names
extern "C" {
void BSTArrayHeapAllocator_ctor(void* self);        // ctor of object @ 0x143204db8
void BSTArrayBase_ctor(void* self);        // ctor of object @ 0x143204dc8
extern char DAT_143204db8[];
extern char DAT_143204dc8[];
void dtor_141790de0();
int atexit(void (*)());
}

extern "C" void sub_140091670()
{
    try { BSTArrayHeapAllocator_ctor(g_LoginMenu_StartLegalDocuments_BSTArrayHeapAllocator); } catch (...) { throw; }
    try { BSTArrayBase_ctor(g_LoginMenu_ResetGlobals_BSTArrayBase); } catch (...) { throw; }
    atexit(dtor_141790de0);
}
