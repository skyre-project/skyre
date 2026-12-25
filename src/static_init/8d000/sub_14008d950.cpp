// name: StaticInit_BGSTrespassEvent_BSTArray_143204328  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_14178fb40 for exit; used by BGSTrespassEvent::CreateMembers sub_140531ca0)
// sub_14008d950 (SkyrimSE.exe 1.7.104.0, 55 bytes): compiler-generated static-initializer thunk.
// Runs the constructors of two adjacent file-scope objects at 0x143204328 and 0x143204338, then
// atexit()s the combined destructor stub at 0x14178fb40.
#include "global_names.h"  // global names
extern "C" {
void BSTArrayHeapAllocator_ctor(void* self);        // ctor of object @ 0x143204328
void BSTArrayBase_ctor(void* self);        // ctor of object @ 0x143204338
extern char DAT_143204328[];
extern char DAT_143204338[];
void dtor_14178fb40();
int atexit(void (*)());
}

extern "C" void sub_14008d950()
{
    try { BSTArrayHeapAllocator_ctor(BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSTrespassEvent_MemberArray); } catch (...) { throw; }
    try { BSTArrayBase_ctor(g_BGSTrespassEvent_CreateMembers_BSTArrayBase); } catch (...) { throw; }
    atexit(dtor_14178fb40);
}
