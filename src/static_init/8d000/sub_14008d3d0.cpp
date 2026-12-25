// name: _GLOBAL__sub_I_StaticInit_8d3d0  // src: GUESS (confidence: medium) (calls two object constructors on file-scope globals, then registers atexit destructor stub)
// sub_14008d3d0 (SkyrimSE.exe 1.7.104.0, 55 bytes): compiler-generated static-initializer thunk.
// Runs the constructors of the two adjacent file-scope objects at 0x143204348 and 0x143204358, then
// atexit()s the combined destructor stub at 0x14178f9e0.
#include "global_names.h"  // global names
extern "C" {
void BSTArrayHeapAllocator_ctor(void* self);        // ctor of object @ 0x143204348
void BSTArrayBase_ctor(void* self);        // ctor of object @ 0x143204358
extern char DAT_143204348[];
extern char DAT_143204358[];
void dtor_14178f9e0();
int atexit(void (*)());
}

extern "C" void sub_14008d3d0()
{
    try { BSTArrayHeapAllocator_ctor(BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSCrimeGoldEvent_MemberArray); } catch (...) { throw; }
    try { BSTArrayBase_ctor(g_BGSCrimeGoldEvent_CreateMembers_BSTArrayBase); } catch (...) { throw; }
    atexit(dtor_14178f9e0);
}
