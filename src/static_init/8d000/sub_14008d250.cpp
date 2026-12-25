// name: StaticInit_BGSAddToPlayerInventoryEvent_BSTArray_143204150  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_14178f980 for exit; used by BGSAddToPlayerInventoryEvent::CreateMembers sub_140531ed0)
// sub_14008d250 (SkyrimSE.exe 1.7.104.0, 55 bytes): compiler-generated static-initializer thunk.
// Runs the constructors of the two adjacent file-scope objects at 0x143204150 and 0x143204160, then
// atexit()s the combined destructor stub at 0x14178f980.
#include "global_names.h"  // global names
extern "C" {
void BSTArrayHeapAllocator_ctor(void* self);        // ctor of object @ 0x143204150
void BSTArrayBase_ctor(void* self);        // ctor of object @ 0x143204160
extern char DAT_143204150[];
extern char DAT_143204160[];
void dtor_14178f980();
int atexit(void (*)());
}

extern "C" void sub_14008d250()
{
    try { BSTArrayHeapAllocator_ctor(BSTArray_BGSAddToPlayerInventoryEvent_MemberArray); } catch (...) { throw; }
    try { BSTArrayBase_ctor(g_BGSAddToPlayerInventoryEvent_CreateMembers_BSTArrayBase); } catch (...) { throw; }
    atexit(dtor_14178f980);
}
