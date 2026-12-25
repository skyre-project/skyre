// name: ReleaseStaticHolderAndFinalize  // src: GUESS (confidence: low) (guarded release of global holder, resets counter, then calls two finalizers; looks like a static-tea)
// sub_1417a0ad0: guarded release of holder at 0x1432529b0, reset of counter at 0x1432529c0, then two finalizer calls.
#include "global_names.h"  // global names
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void* DAT_1432529b0;
extern "C" unsigned int DAT_1432529c0;

extern "C" void sub_1417a0ad0() {
    try {
        if (g_HealthDamageFunctor_QueueDamageEntry_data) {
            BSTArrayHeapAllocator_Deallocate((void**)&g_HealthDamageFunctor_QueueDamageEntry_data);
            g_Projectile_Manager_Update_f7de0_BSTArrayBase = 0;
        }
        BSTArrayBase_dtor_e0ca0((void*)&g_Projectile_Manager_Update_f7de0_BSTArrayBase);
        BSTArrayHeapAllocator_dtor();
    } catch (...) {
        throw;
    }
}
