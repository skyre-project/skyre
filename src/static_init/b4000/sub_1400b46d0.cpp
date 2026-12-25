// name: _GLOBAL__sub_I_b4000  // src: GUESS (confidence: medium) (calls two global ctors on adjacent statics, then atexit-registers their combined dtor; compiler stat)
// sub_1400b46d0 (55 bytes): compiler-generated static-initializer thunk constructing two adjacent globals
// (0x143256038, 0x143256048) with their ctors and atexit()ing the combined destructor stub 0x1417a4dc0.  Each ctor call sits in
// its own EH region in retail (nop after each), modelled with rethrowing trys.
#include "global_names.h"  // global names
extern "C" {
void BSTArrayHeapAllocator_ctor(void* self);
void BSTArrayBase_ctor(void* self);
extern char DAT_143256038[];
extern char DAT_143256048[];
void dtor_1417a4dc0();
int atexit(void (*)());
}

extern "C" void sub_1400b46d0()
{
    try { BSTArrayHeapAllocator_ctor(ConsoleMacroArray); } catch (...) { throw; }
    try { BSTArrayBase_ctor(g_anonymous_namespace_BSTArrayBase); } catch (...) { throw; }
    atexit(dtor_1417a4dc0);
}
