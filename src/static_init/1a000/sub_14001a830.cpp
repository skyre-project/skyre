// name: StaticInit_BSTArray_1431df150  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_141748a60 for exit; used by InitGlobalArrayAllocator sub_1402b78d0)
// Static-initializer thunk (two-global form): construct two adjacent globals, one atexit for both.
// try/catch(...){throw;} reproduces the retail -2 EH frame + NOPs.  VA 0x14001a830, 55 bytes.
#include "static_init_scope_crt.h"
#include "global_names.h"  // global names
extern "C" void BSTArrayHeapAllocator_ctor(void*); extern "C" void BSTArrayBase_ctor(void*);  // 140ce0cb0
extern "C" void sub_141748a60();
extern "C" char DAT_1431df150[]; extern "C" char DAT_1431df160[];

extern "C" void sub_14001a830() {
  try { BSTArrayHeapAllocator_ctor(g_ReleaseAndReinitGlobalHolder_BSTArrayHeapAllocator); } catch (...) { throw; }
  try { BSTArrayBase_ctor(g_ResetGlobalHolder_BSTArrayBase); } catch (...) { throw; }
  crt_atexit(sub_141748a60);
}
