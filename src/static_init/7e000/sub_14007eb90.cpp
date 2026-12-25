// name: StaticInit_BSFaceGenAnimationData_BSTArray_1431e1128  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_141789080 for exit; used by BSFaceGenAnimationData::InitializeGlobalArray sub_140423c60)
// sub_14007eb90 (SkyrimSE.exe 1.7.104.0, 55 bytes): compiler-generated static-initializer thunk.
// Runs the constructors of the two adjacent file-scope objects at 0x1431e1128 and 0x1431e1138, then
// atexit()s the combined destructor stub at 0x141789080.
#include "global_names.h"  // global names
extern "C" {
void BSTArrayHeapAllocator_ctor(void* self);        // ctor of object @ 0x1431e1128
void BSTArrayBase_ctor(void* self);        // ctor of object @ 0x1431e1138
extern char DAT_1431e1128[];
extern char DAT_1431e1138[];
void dtor_141789080();
int atexit(void (*)());
}

extern "C" void sub_14007eb90()
{
    try { BSTArrayHeapAllocator_ctor(g_BSFaceGenAnimationData_ClearEntryArray_BSTArrayHeapAllocator); } catch (...) { throw; }
    try { BSTArrayBase_ctor(g_BSFaceGenAnimationData_ClearEntryArray_BSTArrayBase); } catch (...) { throw; }
    atexit(dtor_141789080);
}
