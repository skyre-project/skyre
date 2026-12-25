// name: StaticInit_BSTArray_143220800  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_141792db0 for exit; used by noCreationsDownloadedCallback::Process sub_140606ec0)
// sub_%(h)s (SkyrimSE.exe 1.7.104.0, %(size)s bytes): compiler-generated static-initializer thunk.
// Two adjacent globals constructed in order (A: sub_140ce0cb0, B: sub_140ce0970), then atexit().
// Each call sits in its own try/catch(...){throw;} (retail -2 EH frame + a nop per call).
#include "global_names.h"  // global names
extern "C" {
void BSTArrayHeapAllocator_ctor(void*);
void BSTArrayBase_ctor(void*);
extern char DAT_143220800[];
extern char DAT_143220810[];
void dtor_141792db0();
int atexit(void (*)());
}

extern "C" void sub_140097070()
{
    try { BSTArrayHeapAllocator_ctor(g_ShutdownGlobalPointerArray_BSTArrayHeapAllocator); } catch (...) { throw; }
    try { BSTArrayBase_ctor(g_ShutdownGlobalPointerArray_BSTArrayBase); } catch (...) { throw; }
    atexit(dtor_141792db0);
}
