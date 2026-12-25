// name: RegisterStaticGlobals  // src: GUESS (confidence: low) (constructs two adjacent globals, then atexit-registers their combined destructor; static-init thunk )
// sub_1400b4640 (55 bytes): compiler-generated static-initializer thunk constructing two adjacent globals
// (0x143256070, 0x143256080) with their ctors and atexit()ing the combined destructor stub 0x1417a4ca0.  Each ctor call sits in
// its own EH region in retail (nop after each), modelled with rethrowing trys.
#include "global_names.h"  // global names
extern "C" {
void BSTArrayHeapAllocator_ctor(void* self);
void BSTArrayBase_ctor(void* self);
extern char DAT_143256070[];
extern char DAT_143256080[];
void dtor_1417a4ca0();
int atexit(void (*)());
}

extern "C" void sub_1400b4640()
{
    try { BSTArrayHeapAllocator_ctor(g_Console_ExecuteCommand_09f90_BSTArrayHeapAllocator); } catch (...) { throw; }
    try { BSTArrayBase_ctor(BSTArray_ConsoleCommand_BSTArrayHeapAllocator_Console_QueuedCommandArray); } catch (...) { throw; }
    atexit(dtor_1417a4ca0);
}
