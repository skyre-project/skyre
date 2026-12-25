// name: RunStaticInitializers_8d890  // src: GUESS (confidence: high) (calls two constructors on adjacent file-scope globals, then registers a dtor via atexit)
// sub_14008d890 (SkyrimSE.exe 1.7.104.0, 55 bytes): compiler-generated static-initializer thunk.
// Runs the constructors of two adjacent file-scope objects at 0x1432040f0 and 0x143204100, then
// atexit()s the combined destructor stub at 0x14178fb10.
#include "global_names.h"  // global names
extern "C" {
void BSTArrayHeapAllocator_ctor(void* self);        // ctor of object @ 0x1432040f0
void BSTArrayBase_ctor(void* self);        // ctor of object @ 0x143204100
extern char DAT_1432040f0[];
extern char DAT_143204100[];
void dtor_14178fb10();
int atexit(void (*)());
}

extern "C" void sub_14008d890()
{
    try { BSTArrayHeapAllocator_ctor(BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSScriptEvent_MemberArray); } catch (...) { throw; }
    try { BSTArrayBase_ctor(g_BGSScriptEvent_CreateMembers_BSTArrayBase); } catch (...) { throw; }
    atexit(dtor_14178fb10);
}
