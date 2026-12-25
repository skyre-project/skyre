// name: StaticInit_BSTArray_143211a08  // src: GUESS (confidence: high) (empties a global BSTArray: allocator {data, capacity} then size, registers sub_141792100 for exit; used by BSAudioManager::RecordActorSound sub_1405e8840)
// sub_%(h)s (SkyrimSE.exe 1.7.104.0, %(size)s bytes): compiler-generated static-initializer thunk.
// Two adjacent globals (A: sub_140ce0cb0, B: sub_140ce0970), then B is sized via
// sub_140ce09f0(&B, &BSTArrayAllocatorFunctor{vftable, &A}, 8, 0x18) -- the functor lives on the stack
// (scoped in a block so the final atexit stays a tail call).  Each call sits in its own
// try/catch(...){throw;} (retail -2 EH frame + a nop per call).
#include "global_names.h"  // global names
extern "C" {
void BSTArrayHeapAllocator_ctor(void*);
void BSTArrayBase_ctor(void*);
struct AllocFunctor { const void* vftable; void* heap; };
void BSTArrayBase_InitialReserve(void* target, AllocFunctor* f, unsigned size, unsigned align);
void dtor_141792100();
int atexit(void (*)());
extern char DAT_143211a08[];
extern char DAT_143211a18[];
extern const char DAT_1417e16e8[];
}

extern "C" void sub_1400930d0()
{
    try { BSTArrayHeapAllocator_ctor(g_ReinitStaticHolder_data); } catch (...) { throw; }
    try { BSTArrayBase_ctor(g_ReinitStaticHolder_BSTArrayBase); } catch (...) { throw; }
    {
        AllocFunctor f = { BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, g_ReinitStaticHolder_data };
        try { BSTArrayBase_InitialReserve(g_ReinitStaticHolder_BSTArrayBase, &f, 8, 0x18); } catch (...) { throw; }
    }
    atexit(dtor_141792100);
}
