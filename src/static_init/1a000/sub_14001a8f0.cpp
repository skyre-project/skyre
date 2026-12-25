// name: InitModuleStatics  // src: GUESS (confidence: low) (Static-init thunk: constructs two globals, sizes a BSTArray with an allocator functor, then register)
// Static-initializer thunk: two adjacent globals (A: sub_140ce0cb0, B: sub_140ce0970), then B is sized via
// sub_140ce09f0(&B, &BSTArrayAllocatorFunctor{vftable, &A}, 0xc8, 0x8) -- the functor lives on the stack
// (scoped in a block so the final atexit stays a tail call).
// Each call sits in its own try/catch(...){throw;} (retail -2 EH frame + a nop per call).
// VA 0x14001a8f0, 108 bytes.  Build: -EHs.
#include "static_init_scope_crt.h"
#include "global_names.h"  // global names
extern "C" void BSTArrayHeapAllocator_ctor(void*); extern "C" void BSTArrayBase_ctor(void*);  // 140ce0cb0
struct AllocFunctor { const void* vftable; void* heap; };
extern "C" void BSTArrayBase_InitialReserve(void* target, AllocFunctor* f, unsigned size, unsigned align);  // 140ce09f0
extern "C" void sub_141748b10();
extern "C" char DAT_1431df138[]; extern "C" char DAT_1431df148[];
extern "C" const char DAT_1417e16e8[];

extern "C" void sub_14001a8f0() {
  try { BSTArrayHeapAllocator_ctor(g_QueueParticleUpdate_data); } catch (...) { throw; }
  try { BSTArrayBase_ctor(g_ClearFormCaches_BSTArrayBase); } catch (...) { throw; }
  {
    AllocFunctor f = { BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, g_QueueParticleUpdate_data };
    try { BSTArrayBase_InitialReserve(g_ClearFormCaches_BSTArrayBase, &f, 0xc8, 0x8); } catch (...) { throw; }
  }
  crt_atexit(sub_141748b10);
}
