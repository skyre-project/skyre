// name: StaticInit_BGSArrestEvent_BSTArray_143204360  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_14178f990 for exit; used by BGSArrestEvent::CreateMembers sub_140530f60)
// sub_14008d290 (SkyrimSE.exe 1.7.104.0, 55 bytes): compiler-generated static-initializer thunk.
// Runs the constructors of the two adjacent file-scope objects at 0x143204360 and 0x143204370, then
// atexit()s the combined destructor stub at 0x14178f990.
#include "global_names.h"  // global names
extern "C" {
void BSTArrayHeapAllocator_ctor(void* self);        // ctor of object @ 0x143204360
void BSTArrayBase_ctor(void* self);        // ctor of object @ 0x143204370
extern char DAT_143204360[];
extern char DAT_143204370[];
void dtor_14178f990();
int atexit(void (*)());
}

extern "C" void sub_14008d290()
{
    try { BSTArrayHeapAllocator_ctor(BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSArrestEvent_MemberArray); } catch (...) { throw; }
    try { BSTArrayBase_ctor(g_BGSArrestEvent_CreateMembers_BSTArrayBase); } catch (...) { throw; }
    atexit(dtor_14178f990);
}
