// name: StaticInit_BGSSoundDescriptorForm_BSTArray_1431df9d8  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_14174a1d0 for exit; used by BGSSoundDescriptorForm::InitItemImpl sub_14032a2a0)
// Static-initializer thunk (two-global form): construct two adjacent globals, one atexit for both.
// try/catch(...){throw;} reproduces the retail -2 EH frame + NOPs.  VA 0x14001cdb0, 55 bytes.
#include "static_init_scope_crt.h"
#include "global_names.h"  // global names
extern "C" void BSTArrayHeapAllocator_ctor(void*); extern "C" void BSTArrayBase_ctor(void*);  // 140ce0cb0
extern "C" void sub_14174a1d0();
extern "C" char DAT_1431df9d8[]; extern "C" char DAT_1431df9e8[];

extern "C" void sub_14001cdb0() {
  try { BSTArrayHeapAllocator_ctor(g_BGSSoundDescriptorForm_InitItemImpl_BSTArrayHeapAllocator); } catch (...) { throw; }
  try { BSTArrayBase_ctor(g_BGSSoundDescriptorForm_InitItemImpl_BSTArrayBase); } catch (...) { throw; }
  crt_atexit(sub_14174a1d0);
}
