// name: StaticInit_BSTArray_143210ed0  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_1417916d0 for exit; used by sub_140596780)
// sub_140091ce0 (SkyrimSE.exe 1.7.104.0, 55 bytes): compiler-generated static-initializer thunk.
// Runs the constructors of two adjacent file-scope objects at 0x143210ed0 and 0x143210ee0, then
// atexit()s the combined destructor stub at 0x1417916d0.
#include "global_names.h"  // global names
extern "C" {
void BSTArrayHeapAllocator_ctor(void* self);        // ctor of object @ 0x143210ed0
void BSTArrayBase_ctor(void* self);        // ctor of object @ 0x143210ee0
extern char DAT_143210ed0[];
extern char DAT_143210ee0[];
void dtor_1417916d0();
int atexit(void (*)());
}

extern "C" void sub_140091ce0()
{
    try { BSTArrayHeapAllocator_ctor(g_pArrayElem); } catch (...) { throw; }
    try { BSTArrayBase_ctor(g_MissingContent_CancelAndClear_BSTArrayBase); } catch (...) { throw; }
    atexit(dtor_1417916d0);
}
