// name: StaticInit_GlobalsA_B_Atexit  // src: GUESS (confidence: medium) (constructs two adjacent globals in order, then registers atexit dtor; compiler-generated static init)
// sub_%(h)s (SkyrimSE.exe 1.7.104.0, %(size)s bytes): compiler-generated static-initializer thunk.
// Two adjacent globals constructed in order (A: sub_140ce0cb0, B: sub_140ce0970), then atexit().
// Each call sits in its own try/catch(...){throw;} (retail -2 EH frame + a nop per call).
#include "global_names.h"  // global names
extern "C" {
void BSTArrayHeapAllocator_ctor(void*);
void BSTArrayBase_ctor(void*);
extern char DAT_143211b00[];
extern char DAT_143211b10[];
void dtor_141792780();
int atexit(void (*)());
}

extern "C" void sub_140093b40()
{
    try { BSTArrayHeapAllocator_ctor(g_FileStreamRequests_DestroyAll_BSTArrayHeapAllocator); } catch (...) { throw; }
    try { BSTArrayBase_ctor(g_FileStreamRequests_DestroyAll_BSTArrayBase); } catch (...) { throw; }
    atexit(dtor_141792780);
}
