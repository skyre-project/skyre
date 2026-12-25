// name: _GLOBAL__sub_I_8d000  // src: GUESS (confidence: medium) (runs two file-scope object constructors then atexit-registers a destructor; compiler static-init pat)
// sub_14008d8d0 (SkyrimSE.exe 1.7.104.0, 55 bytes): compiler-generated static-initializer thunk.
// Runs the constructors of two adjacent file-scope objects at 0x1432042f8 and 0x143204308, then
// atexit()s the combined destructor stub at 0x14178fb20.
#include "global_names.h"  // global names
extern "C" {
void BSTArrayHeapAllocator_ctor(void* self);        // ctor of object @ 0x1432042f8
void BSTArrayBase_ctor(void* self);        // ctor of object @ 0x143204308
extern char DAT_1432042f8[];
extern char DAT_143204308[];
void dtor_14178fb20();
int atexit(void (*)());
}

extern "C" void sub_14008d8d0()
{
    try { BSTArrayHeapAllocator_ctor(BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSServedTime_MemberArray); } catch (...) { throw; }
    try { BSTArrayBase_ctor(g_BGSServedTime_CreateMembers_BSTArrayBase); } catch (...) { throw; }
    atexit(dtor_14178fb20);
}
