// name: StaticInit_ProcessLists_BSTArray_143245540  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_14179d400 for exit; used by FullObj::~FullObj sub_14077a3d0)
// Static-initializer thunk: two adjacent globals (A: sub_140ce0cb0, B: sub_140ce0970), then B is sized via
// sub_140ce09f0(&B, &BSTArrayAllocatorFunctor{vftable, &A}, 0x80, 0x10) -- the functor lives on the
// stack (scoped in a block so the final atexit stays a tail call).  Each call in its own
// try/catch(...){throw;} (retail -2 EH frame + a nop per call).  VA 0x1400a7850, 106 bytes.  Build: -EHs.
#include "static_init_scope.h"
#include "global_names.h"  // global names
extern "C" void BSTArrayHeapAllocator_ctor(void*); extern "C" void BSTArrayBase_ctor(void*);  // 140ce0cb0
struct AllocFunctor { const void* vftable; void* heap; };
extern "C" void BSTArrayBase_InitialReserve(void* target, AllocFunctor* f, unsigned size, unsigned align);  // 140ce09f0
extern "C" void dtor_14179d400();
extern "C" char DAT_143245540[]; extern "C" char DAT_143245550[];
extern "C" const char vtbl_1417e16e8[];

extern "C" void sub_1400a7850() {
  try { BSTArrayHeapAllocator_ctor(g_ProcessLists_RunActorUpdates_data); } catch (...) { throw; }
  try { BSTArrayBase_ctor(g_ProcessLists_dtor_BSTArrayBase); } catch (...) { throw; }
  {
    AllocFunctor f = { vtbl_1417e16e8, g_ProcessLists_RunActorUpdates_data };
    try { BSTArrayBase_InitialReserve(g_ProcessLists_dtor_BSTArrayBase, &f, 0x80, 0x10); } catch (...) { throw; }
  }
  atexit(dtor_14179d400);
}
