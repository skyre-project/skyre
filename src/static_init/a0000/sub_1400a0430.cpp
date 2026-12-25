// name: StaticInit_TaskQueueInterface_BSTArray_143242668  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_141797be0 for exit; used by TaskQueueInterface::QueueUpdateNiObject sub_140667c60)
// sub_1400a0430 (SkyrimSE.exe 1.7.104.0, 55 bytes): compiler-generated static-initializer thunk.
// Runs the constructors of two adjacent file-scope objects at 0x143242668 and 0x143242678, then
// atexit()s the combined destructor stub at 0x141797be0.
#include "global_names.h"  // global names
extern "C" {
void BSTArrayHeapAllocator_ctor(void* self);
void BSTArrayBase_ctor(void* self);
extern char DAT_143242668[];
extern char DAT_143242678[];
void dtor_141797be0();
int atexit(void (*)());
}

extern "C" void sub_1400a0430()
{
    try { BSTArrayHeapAllocator_ctor(g_StaticDeinit_ReleaseRefCountedGlobalArray_BSTArrayHeapAllocator); } catch (...) { throw; }
    try { BSTArrayBase_ctor(g_TaskQueueInterface_Shutdown_BSTArrayBase); } catch (...) { throw; }
    atexit(dtor_141797be0);
}
