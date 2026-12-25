// name: StaticInit_b4000_Globals  // src: GUESS (confidence: low) (constructs two adjacent globals via ctors, then atexit-registers their combined dtor stub)
// sub_1400b4690 (55 bytes): compiler-generated static-initializer thunk constructing two adjacent globals
// (0x143256050, 0x143256060) with their ctors and atexit()ing the combined destructor stub 0x1417a4d30.  Each ctor call sits in
// its own EH region in retail (nop after each), modelled with rethrowing trys.
#include "global_names.h"  // global names
extern "C" {
void BSTArrayHeapAllocator_ctor(void* self);
void BSTArrayBase_ctor(void* self);
extern char DAT_143256050[];
extern char DAT_143256060[];
void dtor_1417a4d30();
int atexit(void (*)());
}

extern "C" void sub_1400b4690()
{
    try { BSTArrayHeapAllocator_ctor(ConsoleHotkeyArray); } catch (...) { throw; }
    try { BSTArrayBase_ctor(g_ProcessCommand_0d680_BSTArrayBase); } catch (...) { throw; }
    atexit(dtor_1417a4d30);
}
