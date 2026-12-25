// name: StaticInit_BSTArray_1432207e8  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_141792d30 for exit; used by CreationClubUpdate_Shutdown sub_1406057e0)
// sub_%(h)s (SkyrimSE.exe 1.7.104.0, %(size)s bytes): compiler-generated static-initializer thunk.
// Two adjacent globals constructed in order (A: sub_140ce0cb0, B: sub_140ce0970), then atexit().
// Each call sits in its own try/catch(...){throw;} (retail -2 EH frame + a nop per call).
#include "global_names.h"  // global names
extern "C" {
void BSTArrayHeapAllocator_ctor(void*);
void BSTArrayBase_ctor(void*);
extern char DAT_1432207e8[];
extern char DAT_1432207f8[];
void dtor_141792d30();
int atexit(void (*)());
}

extern "C" void sub_140097030()
{
    try { BSTArrayHeapAllocator_ctor(g_CreationClubUpdate_Shutdown_BSTArrayHeapAllocator); } catch (...) { throw; }
    try { BSTArrayBase_ctor(g_CreationClubUpdate_Shutdown_BSTArrayBase); } catch (...) { throw; }
    atexit(dtor_141792d30);
}
