// name: BSPlatform_DispatchEntries_Init  // src: GUESS (confidence: medium) (static initialiser; both globals used only by BSPlatform::DispatchToMatchingEntries; atexit dtor releases them)
// sub_140091bc0 (SkyrimSE.exe 1.7.104.0, 55 bytes): compiler-generated static-initializer thunk.
// Runs the constructors of two adjacent file-scope objects at 0x143210e98 and 0x143210ea8, then
// atexit()s the combined destructor stub at 0x141791530.
#include "global_names.h"  // global names
extern "C" {
void BSTArrayHeapAllocator_ctor(void* self);        // ctor of object @ 0x143210e98
void BSTArrayBase_ctor(void* self);        // ctor of object @ 0x143210ea8
extern char DAT_143210e98[];
extern char DAT_143210ea8[];
void dtor_141791530();
int atexit(void (*)());
}

extern "C" void sub_140091bc0()
{
    try { BSTArrayHeapAllocator_ctor(g_BSPlatform_DispatchToMatchingEntries_BSTArrayHeapAllocator); } catch (...) { throw; }
    try { BSTArrayBase_ctor(g_BSTreeClear_BSTArrayBase); } catch (...) { throw; }
    atexit(dtor_141791530);
}
