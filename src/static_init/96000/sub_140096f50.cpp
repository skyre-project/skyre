// name: StaticInitializer_96000  // src: GUESS (confidence: medium) (Compiler-generated thunk constructing two adjacent globals in order, then atexitdtor, in a static_in)
// sub_%(h)s (SkyrimSE.exe 1.7.104.0, %(size)s bytes): compiler-generated static-initializer thunk.
// Two adjacent globals constructed in order (A: sub_140ce0cb0, B: sub_140ce0970), then atexit().
// Each call sits in its own try/catch(...){throw;} (retail -2 EH frame + a nop per call).
#include "global_names.h"  // global names
extern "C" {
void BSTArrayHeapAllocator_ctor(void*);
void BSTArrayBase_ctor(void*);
extern char DAT_143211b98[];
extern char DAT_143211ba8[];
void dtor_141792b20();
int atexit(void (*)());
}

extern "C" void sub_140096f50()
{
    try { BSTArrayHeapAllocator_ctor(g_DeferredCallbackRegistry_Flush_BSTArrayHeapAllocator); } catch (...) { throw; }
    try { BSTArrayBase_ctor(g_DeferredCallbackRegistry_Flush_BSTArrayBase); } catch (...) { throw; }
    atexit(dtor_141792b20);
}
