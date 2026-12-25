// name: StaticInit_ConstructGlobalPair  // src: GUESS (confidence: medium) (constructs two adjacent globals via sub_140ce0cb0/sub_140ce0970, then one atexitdtor_14179d500)
// Static-initializer thunk (two-global form): construct two adjacent globals, one atexit for both.
// try/catch(...){throw;} reproduces the retail -2 EH frame + NOPs.  VA 0x1400a7a80, 55 bytes.  Build: -EHs.
#include "static_init_scope.h"
#include "global_names.h"  // global names
extern "C" void BSTArrayHeapAllocator_ctor(void*); extern "C" void BSTArrayBase_ctor(void*);  // 140ce0cb0
extern "C" void dtor_14179d500();
extern "C" char DAT_143245568[]; extern "C" char DAT_143245578[];

extern "C" void sub_1400a7a80() {
  try { BSTArrayHeapAllocator_ctor(g_ProcessLists_ProcessInitPackageLocationsQueue_7d7b0_BSTArrayHeapAllocator); } catch (...) { throw; }
  try { BSTArrayBase_ctor(g_ProcessLists_dtor_BSTArrayBase_2); } catch (...) { throw; }
  atexit(dtor_14179d500);
}
