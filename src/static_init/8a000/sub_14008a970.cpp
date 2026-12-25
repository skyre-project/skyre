// name: StaticInit_BSTArray_1431f4e10  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_14178e130 for exit; used by AddRecordToGlobalArray sub_14050af30)
// sub_14008a970 (SkyrimSE.exe 1.7.104.0, 55 bytes): compiler-generated static-initializer thunk.
// Runs the constructors of the two adjacent file-scope objects at 0x1431f4e10 and 0x1431f4e20, then
// atexit()s the combined destructor stub at 0x14178e130.
#include "global_names.h"  // global names
extern "C" {
void BSTArrayHeapAllocator_ctor(void* self);        // ctor of object @ 0x1431f4e10
void BSTArrayBase_ctor(void* self);        // ctor of object @ 0x1431f4e20
extern char DAT_1431f4e10[];
extern char DAT_1431f4e20[];
void dtor_14178e130();
int atexit(void (*)());
}

extern "C" void sub_14008a970()
{
    try { BSTArrayHeapAllocator_ctor(BSTArray_BGSDistantTreeBlock_TreeTypes); } catch (...) { throw; }
    try { BSTArrayBase_ctor(g_BGSDistantTreeBlock_BSTArrayBase); } catch (...) { throw; }
    atexit(dtor_14178e130);
}
