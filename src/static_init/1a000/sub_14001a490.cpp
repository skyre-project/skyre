// name: StaticInit_M2D_Globals  // src: GUESS (confidence: low) (static-init thunk constructs two globals, sizes one BSTArray with 0x400/0x10, then registers atexit)
// Static-initializer thunk: two adjacent globals (A: sub_140ce0cb0, B: sub_140ce0970), then B is sized via
// sub_140ce09f0(&B, &BSTArrayAllocatorFunctor{vftable, &A}, 0x400, 0x10) -- the functor lives on the stack
// (scoped in a block so the final atexit stays a tail call).
// Each call sits in its own try/catch(...){throw;} (retail -2 EH frame + a nop per call).
// VA 0x14001a490, 108 bytes.  Build: -EHs.
#include "static_init_scope_crt.h"
#include "global_names.h"  // global names
extern "C" void BSTArrayHeapAllocator_ctor(void*); extern "C" void BSTArrayBase_ctor(void*);  // 140ce0cb0
struct AllocFunctor { const void* vftable; void* heap; };
extern "C" void BSTArrayBase_InitialReserve(void* target, AllocFunctor* f, unsigned size, unsigned align);  // 140ce09f0
extern "C" void DestroyReferenceArray();  // 141748790
extern "C" char DAT_1431df168[]; extern "C" char DAT_1431df178[];
extern "C" const char DAT_1417e16e8[];

extern "C" void sub_14001a490() {
  try { BSTArrayHeapAllocator_ctor(g_DestroyReferenceArray_data); } catch (...) { throw; }
  try { BSTArrayBase_ctor(g_TESObjectCELL_ReleaseGlobalRefTable_BSTArrayBase); } catch (...) { throw; }
  {
    AllocFunctor f = { BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, g_DestroyReferenceArray_data };
    try { BSTArrayBase_InitialReserve(g_TESObjectCELL_ReleaseGlobalRefTable_BSTArrayBase, &f, 0x400, 0x10); } catch (...) { throw; }
  }
  crt_atexit(DestroyReferenceArray);
}
