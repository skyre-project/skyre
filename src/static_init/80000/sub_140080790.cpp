// name: InitStaticGlobalsAndRegisterDtor  // src: GUESS (confidence: medium) (runs two init helpers on adjacent globals, then atexit registers a dtor stub)
// sub_140080790: compiler-generated static-initializer thunk: run two init helpers on two adjacent
// globals, then atexit() the destructor stub. VA 0x140080790, 55 bytes.
#include "global_names.h"  // global names
extern "C" {
void BSTArrayHeapAllocator_ctor(void*);
void BSTArrayBase_ctor(void*);
int  crt_atexit(void (*)());   // atexit
void dtor_14178a250();
extern char DAT_1431e76f0[];
extern char DAT_1431e7700[];
}

extern "C" void sub_140080790()
{
    try { BSTArrayHeapAllocator_ctor(g_BSGraphics_ShutdownPerThreadState_BSTArrayHeapAllocator); } catch (...) { throw; }
    try { BSTArrayBase_ctor(g_BSGraphics_ShutdownPerThreadState_BSTArrayBase); } catch (...) { throw; }
    crt_atexit(dtor_14178a250);
}
