// name: StaticInit_a7000_Globals  // src: GUESS (confidence: medium) (constructs two globals, sizes B via BSTArray allocator functor, then registers atexit dtor)
// Static-initializer thunk: two adjacent globals (A: sub_140ce0cb0, B: sub_140ce0970), then B is sized via
// sub_140ce09f0(&B, &BSTArrayAllocatorFunctor{vftable, &A}, 0x80, 0xc) -- the functor lives on the
// stack (scoped in a block so the final atexit stays a tail call).  Each call in its own
// try/catch(...){throw;} (retail -2 EH frame + a nop per call).  VA 0x1400a78c0, 106 bytes.  Build: -EHs.
#include "static_init_scope.h"
#include "global_names.h"  // global names
extern "C" void BSTArrayHeapAllocator_ctor(void*); extern "C" void BSTArrayBase_ctor(void*);  // 140ce0cb0
struct AllocFunctor { const void* vftable; void* heap; };
extern "C" void BSTArrayBase_InitialReserve(void* target, AllocFunctor* f, unsigned size, unsigned align);  // 140ce09f0
extern "C" void dtor_14179d4a0();
extern "C" char DAT_143245528[]; extern "C" char DAT_143245538[];
extern "C" const char vtbl_1417e16e8[];

extern "C" void sub_1400a78c0() {
  try { BSTArrayHeapAllocator_ctor(g_ProcessLists_UpdateHandleArrayState_pRec12); } catch (...) { throw; }
  try { BSTArrayBase_ctor(g_ProcessLists_UpdateHandleArrayState_BSTArrayBase); } catch (...) { throw; }
  {
    AllocFunctor f = { vtbl_1417e16e8, g_ProcessLists_UpdateHandleArrayState_pRec12 };
    try { BSTArrayBase_InitialReserve(g_ProcessLists_UpdateHandleArrayState_BSTArrayBase, &f, 0x80, 0xc); } catch (...) { throw; }
  }
  atexit(dtor_14179d4a0);
}
