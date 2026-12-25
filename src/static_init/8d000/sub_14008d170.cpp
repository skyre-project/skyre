// name: StaticInit_BGSKillActorEvent_BSTArray_143204098  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_14178f970 for exit; used by BGSKillActorEvent::CreateMembers sub_140530140)
// sub_14008d170 (SkyrimSE.exe 1.7.104.0, 55 bytes): compiler-generated static-initializer thunk.
// Runs the constructors of the two adjacent file-scope objects at 0x143204098 and 0x1432040a8, then
// atexit()s the combined destructor stub at 0x14178f970.
#include "global_names.h"  // global names
extern "C" {
void BSTArrayHeapAllocator_ctor(void* self);        // ctor of object @ 0x143204098
void BSTArrayBase_ctor(void* self);        // ctor of object @ 0x1432040a8
extern char DAT_143204098[];
extern char DAT_1432040a8[];
void dtor_14178f970();
int atexit(void (*)());
}

extern "C" void sub_14008d170()
{
    try { BSTArrayHeapAllocator_ctor(BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSKillActorEvent_MemberArray); } catch (...) { throw; }
    try { BSTArrayBase_ctor(g_BGSKillActorEvent_CreateMembers_BSTArrayBase); } catch (...) { throw; }
    atexit(dtor_14178f970);
}
