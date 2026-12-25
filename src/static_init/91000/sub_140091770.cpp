// name: StaticInit_91000_Globals  // src: GUESS (confidence: medium) (runs two file-scope object ctors in sequence, then atexit-registers their combined dtor stub)
// sub_140091770 (SkyrimSE.exe 1.7.104.0, 55 bytes): compiler-generated static-initializer thunk.
// Runs the constructors of two adjacent file-scope objects at 0x143210e18 and 0x143210e28, then
// atexit()s the combined destructor stub at 0x141791120.
#include "global_names.h"  // global names
extern "C" {
void BSTArrayHeapAllocator_ctor(void* self);        // ctor of object @ 0x143210e18
void BSTArrayBase_ctor(void* self);        // ctor of object @ 0x143210e28
extern char DAT_143210e18[];
extern char DAT_143210e28[];
void dtor_141791120();
int atexit(void (*)());
}

extern "C" void sub_140091770()
{
    try { BSTArrayHeapAllocator_ctor(g_FormArray_ReleaseGlobalEntries_BSTArrayHeapAllocator); } catch (...) { throw; }
    try { BSTArrayBase_ctor(g_FormArray_ReleaseGlobalEntries_BSTArrayBase); } catch (...) { throw; }
    atexit(dtor_141791120);
}
