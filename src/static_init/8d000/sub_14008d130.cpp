// name: StaticInit_BGSAssualtActorEvent_BSTArray_1432040b8  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_14178f960 for exit; used by BGSAssualtActorEvent::CreateMembers sub_14052fe10)
// sub_14008d130 (SkyrimSE.exe 1.7.104.0, 55 bytes): compiler-generated static-initializer thunk.
// Runs the constructors of the two adjacent file-scope objects at 0x1432040b8 and 0x1432040c8, then
// atexit()s the combined destructor stub at 0x14178f960.
#include "global_names.h"  // global names
extern "C" {
void BSTArrayHeapAllocator_ctor(void* self);        // ctor of object @ 0x1432040b8
void BSTArrayBase_ctor(void* self);        // ctor of object @ 0x1432040c8
extern char DAT_1432040b8[];
extern char DAT_1432040c8[];
void dtor_14178f960();
int atexit(void (*)());
}

extern "C" void sub_14008d130()
{
    try { BSTArrayHeapAllocator_ctor(BSTArray_BGSAssualtActorEvent_MemberArray); } catch (...) { throw; }
    try { BSTArrayBase_ctor(g_BGSAssualtActorEvent_CreateMembers_BSTArrayBase); } catch (...) { throw; }
    atexit(dtor_14178f960);
}
