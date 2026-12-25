// name: StaticInit_BGSRelationshipChangeRankEvent_BSTArray_143204248  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_14178faf0 for exit; used by BGSRelationshipChangeRankEvent::CreateMembers sub_140531830)
// sub_14008d810 (SkyrimSE.exe 1.7.104.0, 55 bytes): compiler-generated static-initializer thunk.
// Runs the constructors of two adjacent file-scope objects at 0x143204248 and 0x143204258, then
// atexit()s the combined destructor stub at 0x14178faf0.
#include "global_names.h"  // global names
extern "C" {
void BSTArrayHeapAllocator_ctor(void* self);        // ctor of object @ 0x143204248
void BSTArrayBase_ctor(void* self);        // ctor of object @ 0x143204258
extern char DAT_143204248[];
extern char DAT_143204258[];
void dtor_14178faf0();
int atexit(void (*)());
}

extern "C" void sub_14008d810()
{
    try { BSTArrayHeapAllocator_ctor(BSTArray_BGSRelationshipChangeRankEvent_MemberArray); } catch (...) { throw; }
    try { BSTArrayBase_ctor(g_BGSRelationshipChangeRankEvent_CreateMembers_BSTArrayBase); } catch (...) { throw; }
    atexit(dtor_14178faf0);
}
