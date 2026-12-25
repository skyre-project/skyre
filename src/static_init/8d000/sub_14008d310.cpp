// name: RunStaticInitializers_8d310  // src: GUESS (confidence: low) (runs two file-scope object constructors in sequence, then registers an atexit destructor stub)
// sub_14008d310 (SkyrimSE.exe 1.7.104.0, 55 bytes): compiler-generated static-initializer thunk.
// Runs the constructors of the two adjacent file-scope objects at 0x143204378 and 0x143204388, then
// atexit()s the combined destructor stub at 0x14178f9b0.
#include "global_names.h"  // global names
extern "C" {
void BSTArrayHeapAllocator_ctor(void* self);        // ctor of object @ 0x143204378
void BSTArrayBase_ctor(void* self);        // ctor of object @ 0x143204388
extern char DAT_143204378[];
extern char DAT_143204388[];
void dtor_14178f9b0();
int atexit(void (*)());
}

extern "C" void sub_14008d310()
{
    try { BSTArrayHeapAllocator_ctor(BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSCastMagicEvent_MemberArray); } catch (...) { throw; }
    try { BSTArrayBase_ctor(g_BGSCastMagicEvent_CreateMembers_BSTArrayBase); } catch (...) { throw; }
    atexit(dtor_14178f9b0);
}
