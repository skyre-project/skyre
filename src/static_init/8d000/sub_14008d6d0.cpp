// name: StaticInit_BGSJailEvent_BSTArray_1432042e0  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_14178faa0 for exit; used by BGSJailEvent::CreateMembers sub_1405313c0)
// sub_14008d6d0 (SkyrimSE.exe 1.7.104.0, 55 bytes): compiler-generated static-initializer thunk.
// Runs the constructors of two adjacent file-scope objects at 0x1432042e0 and 0x1432042f0, then
// atexit()s the combined destructor stub at 0x14178faa0.
#include "global_names.h"  // global names
extern "C" {
void BSTArrayHeapAllocator_ctor(void* self);        // ctor of object @ 0x1432042e0
void BSTArrayBase_ctor(void* self);        // ctor of object @ 0x1432042f0
extern char DAT_1432042e0[];
extern char DAT_1432042f0[];
void dtor_14178faa0();
int atexit(void (*)());
}

extern "C" void sub_14008d6d0()
{
    try { BSTArrayHeapAllocator_ctor(BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSJailEvent_MemberArray); } catch (...) { throw; }
    try { BSTArrayBase_ctor(g_BGSJailEvent_CreateMembers_BSTArrayBase); } catch (...) { throw; }
    atexit(dtor_14178faa0);
}
