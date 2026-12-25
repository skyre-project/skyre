// name: StaticInit_ac000_GlobalArray  // src: GUESS (confidence: low) (constructs two globals, reserves a 0x200-capacity array with allocator functor, then registers atexi)
// sub_1400accb0 (SkyrimSE.exe 1.7.104.0, 108 bytes): compiler-generated static-initializer thunk.
// Constructs two adjacent globals (0x1432529b0 = heap allocator state, 0x1432529c0 = array), then initialises the
// array with a stack-built allocator functor { vftable, &allocator } with capacity 0x200 and element size 0x10,
// and atexit()s the destructor stub at 0x1417a0ad0.
#include "global_names.h"  // global names
extern "C" {
void BSTArrayHeapAllocator_ctor(void* obj);                                                  // ctor of global #1
void BSTArrayBase_ctor(void* obj);                                                  // ctor of global #2
void BSTArrayBase_InitialReserve(void* arr, void* functor, unsigned capacity, unsigned elemSize);   // array reserve/init
extern char DAT_1432529b0[];           // global #1 (allocator state)
extern char DAT_1432529c0[];           // global #2 (array)
extern char vtbl_1417e16e8[];          // allocator-functor vftable
void dtor_1417a0ad0();                 // atexit target
int atexit(void (*)());
}

struct AllocFunctor { const void* vtbl; void* alloc; };

extern "C" void sub_1400accb0()
{
    try { BSTArrayHeapAllocator_ctor(g_HealthDamageFunctor_QueueDamageEntry_data); } catch (...) { throw; }
    try { BSTArrayBase_ctor(g_Projectile_Manager_Update_f7de0_BSTArrayBase); } catch (...) { throw; }
    {
        AllocFunctor f = { vtbl_1417e16e8, g_HealthDamageFunctor_QueueDamageEntry_data };
        try { BSTArrayBase_InitialReserve(g_Projectile_Manager_Update_f7de0_BSTArrayBase, &f, 0x200, 0x10); } catch (...) { throw; }
    }
    atexit(dtor_1417a0ad0);
}
