// name: StaticInit_BSTArray_1432045d8  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_1417900f0 for exit; used by ResolveKeyedRecordAndAppendScrapList sub_140544ab0)
// sub_140090120 (SkyrimSE.exe 1.7.104.0, 55 bytes): compiler-generated static-initializer thunk.
// Runs the constructors of two adjacent file-scope objects at 0x1432045d8 and 0x1432045e8, then
// atexit()s the combined destructor stub at 0x1417900f0.
#include "global_names.h"  // global names
extern "C" {
void BSTArrayHeapAllocator_ctor(void* self);        // ctor of object @ 0x1432045d8
void BSTArrayBase_ctor(void* self);        // ctor of object @ 0x1432045e8
extern char DAT_1432045d8[];
extern char DAT_1432045e8[];
void dtor_1417900f0();
int atexit(void (*)());
}

extern "C" void sub_140090120()
{
    try { BSTArrayHeapAllocator_ctor(g_AnimationSetDataSingleton_ctor_BSTArrayHeapAllocator); } catch (...) { throw; }
    try { BSTArrayBase_ctor(g_ShutdownStaticData_BSTArrayBase_2); } catch (...) { throw; }
    atexit(dtor_1417900f0);
}
