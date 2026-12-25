// name: StaticInit_BSFaceGenNiNode_BSTArray_1431e76b8  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_14178a140 for exit; used by BSFaceGenNiNode::ReleaseAllNodes sub_14043a3b0)
// sub_140080680: compiler-generated static-initializer thunk: run two init helpers on two adjacent
// globals, then atexit() the destructor stub. VA 0x140080680, 55 bytes.
#include "global_names.h"  // global names
extern "C" {
void BSTArrayHeapAllocator_ctor(void*);
void BSTArrayBase_ctor(void*);
int  crt_atexit(void (*)());   // atexit
void dtor_14178a140();
extern char DAT_1431e76b8[];
extern char DAT_1431e76c8[];
}

extern "C" void sub_140080680()
{
    try { BSTArrayHeapAllocator_ctor(g_pRefObj_8); } catch (...) { throw; }
    try { BSTArrayBase_ctor(g_BSFaceGenNiNode_ReleaseAllNodes_BSTArrayBase); } catch (...) { throw; }
    crt_atexit(dtor_14178a140);
}
