// name: StaticInit_BSTArray_1431eca90  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_14178cf00 for exit; used by TESForm::LookupFormByIDIntoRef sub_1404a9b30)
// sub_1400872a0 (55 bytes): compiler-generated static-initializer thunk constructing two adjacent globals
// (0x1431eca90, 0x1431ecaa0) with their ctors and atexit()ing the combined destructor stub.  Each ctor call sits in
// its own EH region in retail (nop after each), modelled with rethrowing trys.
#include "global_names.h"  // global names
extern "C" {
void BSTArrayHeapAllocator_ctor(void* self);
void BSTArrayBase_ctor(void* self);
extern char DAT_1431eca90[];
extern char DAT_1431ecaa0[];
void dtor_14178cf00();
int atexit(void (*)());
}

extern "C" void sub_1400872a0()
{
    try { BSTArrayHeapAllocator_ctor(g_FindAndRemoveGlobalEntryByKey_BSTArrayHeapAllocator); } catch (...) { throw; }
    try { BSTArrayBase_ctor(g_Main_Shutdown_BSTArrayBase); } catch (...) { throw; }
    atexit(dtor_14178cf00);
}
