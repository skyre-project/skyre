// name: StaticInit_BGSPayFine_BSTArray_1432042c8  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_14178fac0 for exit; used by BGSPayFine::CreateMembers sub_140531600)
// sub_14008d750 (SkyrimSE.exe 1.7.104.0, 55 bytes): compiler-generated static-initializer thunk.
// Runs the constructors of two adjacent file-scope objects at 0x1432042c8 and 0x1432042d8, then
// atexit()s the combined destructor stub at 0x14178fac0.
#include "global_names.h"  // global names
extern "C" {
void BSTArrayHeapAllocator_ctor(void* self);        // ctor of object @ 0x1432042c8
void BSTArrayBase_ctor(void* self);        // ctor of object @ 0x1432042d8
extern char DAT_1432042c8[];
extern char DAT_1432042d8[];
void dtor_14178fac0();
int atexit(void (*)());
}

extern "C" void sub_14008d750()
{
    try { BSTArrayHeapAllocator_ctor(BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSPayFine_MemberArray); } catch (...) { throw; }
    try { BSTArrayBase_ctor(g_BGSPayFine_CreateMembers_BSTArrayBase); } catch (...) { throw; }
    atexit(dtor_14178fac0);
}
