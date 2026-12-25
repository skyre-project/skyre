// name: StaticInit_BSTArray_1431eca78  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_14178cef0 for exit; used by BGSDecalNode::FindAndTransferHandle sub_1404a9be0)
// sub_140087260 (55 bytes): compiler-generated static-initializer thunk constructing two adjacent globals
// (0x1431eca78, 0x1431eca88) with their ctors and atexit()ing the combined destructor stub.  Each ctor call sits in
// its own EH region in retail (nop after each), modelled with rethrowing trys.
#include "global_names.h"  // global names
extern "C" {
void BSTArrayHeapAllocator_ctor(void* self);
void BSTArrayBase_ctor(void* self);
extern char DAT_1431eca78[];
extern char DAT_1431eca88[];
void dtor_14178cef0();
int atexit(void (*)());
}

extern "C" void sub_140087260()
{
    try { BSTArrayHeapAllocator_ctor(g_BSTempEffectSimpleDecal_FinalizeGeometry_BSTArrayHeapAllocator); } catch (...) { throw; }
    try { BSTArrayBase_ctor(g_BSTempEffectSimpleDecal_FinalizeGeometry_BSTArrayBase); } catch (...) { throw; }
    atexit(dtor_14178cef0);
}
