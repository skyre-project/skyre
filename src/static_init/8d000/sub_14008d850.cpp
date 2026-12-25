// name: StaticInit_BGSRemoveFromPlayerEvent_BSTArray_143204168  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_14178fb00 for exit; used by BGSRemoveFromPlayerEvent::CreateMembers sub_1405322f0)
// sub_14008d850 (SkyrimSE.exe 1.7.104.0, 55 bytes): compiler-generated static-initializer thunk.
// Runs the constructors of two adjacent file-scope objects at 0x143204168 and 0x143204178, then
// atexit()s the combined destructor stub at 0x14178fb00.
#include "global_names.h"  // global names
extern "C" {
void BSTArrayHeapAllocator_ctor(void* self);        // ctor of object @ 0x143204168
void BSTArrayBase_ctor(void* self);        // ctor of object @ 0x143204178
extern char DAT_143204168[];
extern char DAT_143204178[];
void dtor_14178fb00();
int atexit(void (*)());
}

extern "C" void sub_14008d850()
{
    try { BSTArrayHeapAllocator_ctor(BSTArray_BGSRemoveFromPlayerEvent_MemberArray); } catch (...) { throw; }
    try { BSTArrayBase_ctor(g_BGSRemoveFromPlayerEvent_CreateMembers_BSTArrayBase); } catch (...) { throw; }
    atexit(dtor_14178fb00);
}
