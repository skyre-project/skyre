// name: InitStaticArrayGlobals  // src: GUESS (confidence: low) (constructs two globals, sizes B via BSTArray-style allocator functor, then registers atexit dtor)
// Static-initializer thunk: two adjacent globals (A: sub_140ce0cb0, B: sub_140ce0970), then B is sized via
// sub_140ce09f0(&B, &BSTArrayAllocatorFunctor{vftable, &A}, 0x8, 0x4) -- the functor lives on the
// stack (scoped in a block so the final atexit stays a tail call).  Each call in its own
// try/catch(...){throw;} (retail -2 EH frame + a nop per call).  VA 0x1400a6030, 106 bytes.  Build: -EHs.
#include "static_init_scope.h"
#include "global_names.h"  // global names
extern "C" void BSTArrayHeapAllocator_ctor(void*); extern "C" void BSTArrayBase_ctor(void*);  // 140ce0cb0
struct AllocFunctor { const void* vftable; void* heap; };
extern "C" void BSTArrayBase_InitialReserve(void* target, AllocFunctor* f, unsigned size, unsigned align);  // 140ce09f0
extern "C" void dtor_14179c760();
extern "C" char DAT_143244ca8[]; extern "C" char DAT_143244cb8[];
extern "C" const char vtbl_1417e16e8[];

extern "C" void sub_1400a6030() {
  try { BSTArrayHeapAllocator_ctor(g_TargetLockList_data); } catch (...) { throw; }
  try { BSTArrayBase_ctor(g_TargetLockList_count); } catch (...) { throw; }
  {
    AllocFunctor f = { vtbl_1417e16e8, g_TargetLockList_data };
    try { BSTArrayBase_InitialReserve(g_TargetLockList_count, &f, 0x8, 0x4); } catch (...) { throw; }
  }
  atexit(dtor_14179c760);
}
